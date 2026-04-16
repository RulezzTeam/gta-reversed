# Function: `FUN_0050f3f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50f3f0` |
| **Signature** | `undefined FUN_0050f3f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x50f3f0\n0x50f407"]
    BB1["Block 1\n0x50f409\n0x50f445"]
    BB2["Block 2\n0x50f447\n0x50f448"]
    BB3["Block 3\n0x50f44d\n0x50f44d"]
    BB4["Block 4\n0x50f453\n0x50f4d5"]
    BB5["Block 5\n0x50f502\n0x50f514"]
    BB6["Block 6\n0x50f4d7\n0x50f4dc"]
    BB7["Block 7\n0x50f4f0\n0x50f500"]
    BB8["Block 8\n0x50f4de\n0x50f4ee"]
    BB9["Block 9\n0x50f518\n0x50f531"]
    BB10["Block 10\n0x50f533\n0x50f533"]
    BB11["Block 11\n0x50f53d\n0x50f54e"]
    BB12["Block 12\n0x50f55c\n0x50f56b"]
    BB13["Block 13\n0x50f59e\n0x50f5ad"]
    BB14["Block 14\n0x50f5bd\n0x50f5c7"]
    BB15["Block 15\n0x50f5af\n0x50f5bb"]
    BB16["Block 16\n0x50f56d\n0x50f573"]
    BB17["Block 17\n0x50f550\n0x50f55a"]
    BB18["Block 18\n0x50f57f\n0x50f590"]
    BB19["Block 19\n0x50f5c9\n0x50f5da"]
    BB20["Block 20\n0x50f5dc\n0x50f5dc"]
    BB21["Block 21\n0x50f592\n0x50f59c"]
    BB22["Block 22\n0x50f5e6\n0x50f674"]
    BB23["Block 23\n0x50f676\n0x50f676"]
    BB24["Block 24\n0x50f680\n0x50f68f"]
    BB25["Block 25\n0x50f695\n0x50f69a"]
    BB26["Block 26\n0x50f6a0\n0x50f6ae"]
    BB27["Block 27\n0x50f6de\n0x50f704"]
    BB28["Block 28\n0x50f717\n0x50f71d"]
    BB29["Block 29\n0x50f706\n0x50f715"]
    BB30["Block 30\n0x50f6b0\n0x50f6dc"]
    BB31["Block 31\n0x50f720\n0x50f739"]
    BB32["Block 32\n0x50f73b\n0x50f73d"]
    BB33["Block 33\n0x50f740\n0x50f75f"]
    BB34["Block 34\n0x50f761\n0x50f761"]
    BB35["Block 35\n0x50f763\n0x50f77c"]
    BB36["Block 36\n0x50f77e\n0x50f77e"]
    BB37["Block 37\n0x50f780\n0x50f79f"]
    BB38["Block 38\n0x50f7a1\n0x50f7a1"]
    BB39["Block 39\n0x50f7a3\n0x50f7c0"]
    BB40["Block 40\n0x50f7c2\n0x50f7c8"]
    BB41["Block 41\n0x50f7d0\n0x50f7ef"]
    BB42["Block 42\n0x50f7f1\n0x50f7f1"]
    BB43["Block 43\n0x50f7f7\n0x50f814"]
    BB44["Block 44\n0x50f816\n0x50f81c"]
    BB45["Block 45\n0x50f820\n0x50f83f"]
    BB46["Block 46\n0x50f841\n0x50f841"]
    BB47["Block 47\n0x50f847\n0x50f85d"]
    BB48["Block 48\n0x50f85f\n0x50f864"]
    BB49["Block 49\n0x50f866\n0x50f86d"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB45
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50f3f0 | 0x50f407 | 0 | 2 |
| 1 | 0x50f409 | 0x50f445 | 1 | 2 |
| 2 | 0x50f447 | 0x50f448 | 1 | 1 |
| 3 | 0x50f44d | 0x50f44d | 2 | 1 |
| 4 | 0x50f453 | 0x50f4d5 | 2 | 2 |
| 5 | 0x50f502 | 0x50f514 | 1 | 1 |
| 6 | 0x50f4d7 | 0x50f4dc | 1 | 2 |
| 7 | 0x50f4f0 | 0x50f500 | 1 | 1 |
| 8 | 0x50f4de | 0x50f4ee | 1 | 1 |
| 9 | 0x50f518 | 0x50f531 | 3 | 2 |
| 10 | 0x50f533 | 0x50f533 | 1 | 1 |
| 11 | 0x50f53d | 0x50f54e | 2 | 2 |
| 12 | 0x50f55c | 0x50f56b | 1 | 2 |
| 13 | 0x50f59e | 0x50f5ad | 1 | 2 |
| 14 | 0x50f5bd | 0x50f5c7 | 1 | 1 |
| 15 | 0x50f5af | 0x50f5bb | 1 | 1 |
| 16 | 0x50f56d | 0x50f573 | 1 | 1 |
| 17 | 0x50f550 | 0x50f55a | 1 | 1 |
| 18 | 0x50f57f | 0x50f590 | 3 | 2 |
| 19 | 0x50f5c9 | 0x50f5da | 1 | 2 |
| 20 | 0x50f5dc | 0x50f5dc | 1 | 1 |
| 21 | 0x50f592 | 0x50f59c | 1 | 1 |
| 22 | 0x50f5e6 | 0x50f674 | 4 | 2 |
| 23 | 0x50f676 | 0x50f676 | 1 | 1 |
| 24 | 0x50f680 | 0x50f68f | 2 | 2 |
| 25 | 0x50f695 | 0x50f69a | 1 | 2 |
| 26 | 0x50f6a0 | 0x50f6ae | 1 | 2 |
| 27 | 0x50f6de | 0x50f704 | 1 | 2 |
| 28 | 0x50f717 | 0x50f71d | 1 | 1 |
| 29 | 0x50f706 | 0x50f715 | 1 | 1 |
| 30 | 0x50f6b0 | 0x50f6dc | 1 | 1 |
| 31 | 0x50f720 | 0x50f739 | 5 | 2 |
| 32 | 0x50f73b | 0x50f73d | 1 | 1 |
| 33 | 0x50f740 | 0x50f75f | 2 | 2 |
| 34 | 0x50f761 | 0x50f761 | 1 | 1 |
| 35 | 0x50f763 | 0x50f77c | 2 | 2 |
| 36 | 0x50f77e | 0x50f77e | 1 | 1 |
| 37 | 0x50f780 | 0x50f79f | 2 | 2 |
| 38 | 0x50f7a1 | 0x50f7a1 | 1 | 1 |
| 39 | 0x50f7a3 | 0x50f7c0 | 2 | 2 |
| 40 | 0x50f7c2 | 0x50f7c8 | 1 | 1 |
| 41 | 0x50f7d0 | 0x50f7ef | 2 | 2 |
| 42 | 0x50f7f1 | 0x50f7f1 | 1 | 1 |
| 43 | 0x50f7f7 | 0x50f814 | 2 | 2 |
| 44 | 0x50f816 | 0x50f81c | 1 | 1 |
| 45 | 0x50f820 | 0x50f83f | 2 | 2 |
| 46 | 0x50f841 | 0x50f841 | 1 | 1 |
| 47 | 0x50f847 | 0x50f85d | 2 | 2 |
| 48 | 0x50f85f | 0x50f864 | 1 | 2 |
| 49 | 0x50f866 | 0x50f86d | 2 | 2 |
| 50 | 0x50f86f | 0x50f8af | 1 | 1 |
| 51 | 0x50f8b2 | 0x50f8b9 | 3 | 2 |
| 52 | 0x50f8bf | 0x50f954 | 1 | 1 |
| 53 | 0x50f957 | 0x50f95e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_124` | local | 4 |
| `fVar10` | local | 5 |
| `fVar9` | local | 17 |
| `iVar6` | local | 2 |
| `iVar7` | local | 7 |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 1 |
| `piVar8` | local | 1 |
| `psVar5` | local | 1 |
| `sVar4` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0050f3f0["FUN_0050f3f0"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0050f3f0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050f3f0 -->|"call"| FUN_00571a00_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_0050f3f0 -->|"call"| FUN_007ee1d0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050f3f0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050f3f0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050f3f0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050f3f0 -->|"call"| FUN_0053fb70_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0050f3f0 -->|"call"| FUN_0059c910_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050f3f0 -->|"call"| FUN_0053fb70_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050f3f0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0050f3f0 -->|"call"| FUN_0056e0d0_callee
    None_callee[""]
    FUN_0050f3f0 --->|"indirect"| None_callee
    FUN_00509ce0_callee["FUN_00509ce0"]
    FUN_0050f3f0 -->|"call"| FUN_00509ce0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050f3f0 -->|"call"| FUN_0053fb70_callee
    FUN_00707390_callee["FUN_00707390"]
    FUN_0050f3f0 -->|"call"| FUN_00707390_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_0050f3f0 -->|"call"| FUN_00821bb5_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_0050f3f0 -->|"call"| FUN_00821bb5_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_0050f3f0 -->|"call"| FUN_00821bb5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50f448` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x50f463` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50f474` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50f47e` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50f55e` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50f5a0` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x50f62a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50f682` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50f6a4` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x50f6b4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x50f6d9` | Yes | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x50f849` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50f850` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x50f8aa` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x50f8e5` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x50f916` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x50f94f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527bab` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
