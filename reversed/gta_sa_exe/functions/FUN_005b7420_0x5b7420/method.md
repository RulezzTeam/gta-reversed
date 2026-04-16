# Function: `FUN_005b7420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b7420` |
| **Signature** | `undefined FUN_005b7420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5b7420\n0x5b7513"]
    BB1["Block 1\n0x5b7515\n0x5b7520"]
    BB2["Block 2\n0x5b7524\n0x5b752a"]
    BB3["Block 3\n0x5b752c\n0x5b752e"]
    BB4["Block 4\n0x5b7530\n0x5b7538"]
    BB5["Block 5\n0x5b7548\n0x5b754a"]
    BB6["Block 6\n0x5b753a\n0x5b7542"]
    BB7["Block 7\n0x5b7544\n0x5b7546"]
    BB8["Block 8\n0x5b754d\n0x5b754f"]
    BB9["Block 9\n0x5b7551\n0x5b7559"]
    BB10["Block 10\n0x5b755f\n0x5b75df"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b7420 | 0x5b7513 | 0 | 2 |
| 1 | 0x5b7515 | 0x5b7520 | 2 | 1 |
| 2 | 0x5b7524 | 0x5b752a | 2 | 2 |
| 3 | 0x5b752c | 0x5b752e | 1 | 2 |
| 4 | 0x5b7530 | 0x5b7538 | 1 | 2 |
| 5 | 0x5b7548 | 0x5b754a | 2 | 1 |
| 6 | 0x5b753a | 0x5b7542 | 1 | 2 |
| 7 | 0x5b7544 | 0x5b7546 | 2 | 1 |
| 8 | 0x5b754d | 0x5b754f | 2 | 2 |
| 9 | 0x5b7551 | 0x5b7559 | 1 | 2 |
| 10 | 0x5b755f | 0x5b75df | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_124` | local | 12 |
| `auStack_11c` | local | 12 |
| `auStack_120` | local | 12 |
| `bVar1` | local | 2 |
| `bVar12` | local | 3 |
| `iVar11` | local | 3 |
| `iVar2` | local | 1 |
| `iVar6` | local | 7 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `pbVar10` | local | 3 |
| `pbVar7` | local | 3 |
| `piVar5` | local | 1 |
| `uStack_128` | local | 16 |
| `uVar3` | local | 1 |
| `uVar4` | local | 2 |
| `uVar9` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4c67a0, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| call_arg | callee: (ram, 0x608790, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6088d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3a20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001d7, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001eb, 4) |
| call_arg | callee: (ram, 0x5b6d40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4e3c60, 8) |
| global_write | addr: (unique, 0x100001f7, 4) |
| call_arg | callee: (ram, 0x4e3cd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4e3cd0, 8) |
| global_write | addr: (unique, 0x1000020b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005b7420["FUN_005b7420"]
    FUN_005b8400_caller["FUN_005b8400"]
    FUN_005b8400_caller --> FUN_005b7420
    _sscanf_callee["_sscanf"]
    FUN_005b7420 -->|"call"| _sscanf_callee
    FUN_004c67a0_callee["FUN_004c67a0"]
    FUN_005b7420 -->|"call"| FUN_004c67a0_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005b7420 -->|"call"| FUN_0053cf30_callee
    FUN_004c4b40_callee["FUN_004c4b40"]
    FUN_005b7420 -->|"call"| FUN_004c4b40_callee
    None_callee[""]
    FUN_005b7420 --->|"indirect"| None_callee
    FUN_004c4bc0_callee["FUN_004c4bc0"]
    FUN_005b7420 -->|"call"| FUN_004c4bc0_callee
    FUN_00608790_callee["FUN_00608790"]
    FUN_005b7420 -->|"call"| FUN_00608790_callee
    FUN_006088d0_callee["FUN_006088d0"]
    FUN_005b7420 -->|"call"| FUN_006088d0_callee
    FUN_004d3a20_callee["FUN_004d3a20"]
    FUN_005b7420 -->|"call"| FUN_004d3a20_callee
    FUN_005b6d40_callee["FUN_005b6d40"]
    FUN_005b7420 -->|"call"| FUN_005b6d40_callee
    FUN_004e3c60_callee["FUN_004e3c60"]
    FUN_005b7420 -->|"call"| FUN_004e3c60_callee
    FUN_004e3cd0_callee["FUN_004e3cd0"]
    FUN_005b7420 -->|"call"| FUN_004e3cd0_callee
    FUN_004e3cd0_callee["FUN_004e3cd0"]
    FUN_005b7420 -->|"call"| FUN_004e3cd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8400` | `—` | `0x5b8400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b749d` | No | No |  |
| `FUN_004c67a0` | `—` | `0x4c67a0` | `0x5b74a7` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5b74b6` | No | No |  |
| `FUN_004c4b40` | `—` | `0x4c4b40` | `0x5b74cb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5b74d9` | Yes | No |  |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x5b74e5` | No | No |  |
| `FUN_00608790` | `—` | `0x608790` | `0x5b74f2` | No | No |  |
| `FUN_006088d0` | `—` | `0x6088d0` | `0x5b74ff` | No | No |  |
| `FUN_004d3a20` | `—` | `0x4d3a20` | `0x5b7516` | No | No |  |
| `FUN_005b6d40` | `—` | `0x5b6d40` | `0x5b758a` | No | No |  |
| `FUN_004e3c60` | `—` | `0x4e3c60` | `0x5b7597` | No | No |  |
| `FUN_004e3cd0` | `—` | `0x4e3cd0` | `0x5b75ab` | No | No |  |
| `FUN_004e3cd0` | `—` | `0x4e3cd0` | `0x5b75bd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8654` | FUN_005b8400 | — | UNCONDITIONAL_CALL | Yes | Yes |
