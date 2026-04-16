# Function: `FUN_00559760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559760` |
| **Signature** | `undefined FUN_00559760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x559760\n0x559772"]
    BB1["Block 1\n0x559778\n0x55977f"]
    BB2["Block 2\n0x559785\n0x55978c"]
    BB3["Block 3\n0x559792\n0x559799"]
    BB4["Block 4\n0x55979f\n0x5597a6"]
    BB5["Block 5\n0x5597ac\n0x5597b3"]
    BB6["Block 6\n0x5597b9\n0x5597c5"]
    BB7["Block 7\n0x5597d0\n0x5597d6"]
    BB8["Block 8\n0x55985f\n0x55985f"]
    BB9["Block 9\n0x5597dc\n0x5597e1"]
    BB10["Block 10\n0x5597e3\n0x5597e8"]
    BB11["Block 11\n0x55980e\n0x559824"]
    BB12["Block 12\n0x5597ea\n0x559800"]
    BB13["Block 13\n0x559830\n0x559846"]
    BB14["Block 14\n0x55984c\n0x559856"]
    BB15["Block 15\n0x55985f\n0x55985f"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559760 | 0x559772 | 0 | 2 |
| 1 | 0x559778 | 0x55977f | 1 | 2 |
| 2 | 0x559785 | 0x55978c | 1 | 2 |
| 3 | 0x559792 | 0x559799 | 1 | 2 |
| 4 | 0x55979f | 0x5597a6 | 1 | 2 |
| 5 | 0x5597ac | 0x5597b3 | 1 | 2 |
| 6 | 0x5597b9 | 0x5597c5 | 1 | 1 |
| 7 | 0x5597d0 | 0x5597d6 | 2 | 2 |
| 8 | 0x55985f | 0x55985f | 1 | 0 |
| 9 | 0x5597dc | 0x5597e1 | 1 | 2 |
| 10 | 0x5597e3 | 0x5597e8 | 1 | 2 |
| 11 | 0x55980e | 0x559824 | 1 | 2 |
| 12 | 0x5597ea | 0x559800 | 1 | 2 |
| 13 | 0x559830 | 0x559846 | 2 | 1 |
| 14 | 0x55984c | 0x559856 | 4 | 2 |
| 15 | 0x55985f | 0x55985f | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fVar6` | local | 2 |
| `iVar2` | local | 1 |
| `puVar4` | local | 3 |
| `uVar3` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x588b50, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (unique, 0x100000c8, 4) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x588be0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00559760["FUN_00559760"]
    FUN_0055c180_caller["FUN_0055c180"]
    FUN_0055c180_caller --> FUN_00559760
    FUN_0055a070_caller["FUN_0055a070"]
    FUN_0055a070_caller --> FUN_00559760
    FUN_0055c415_caller["FUN_0055c415"]
    FUN_0055c415_caller --> FUN_00559760
    FUN_0055bf20_caller["FUN_0055bf20"]
    FUN_0055bf20_caller --> FUN_00559760
    FUN_0055a0b0_caller["FUN_0055a0b0"]
    FUN_0055a0b0_caller --> FUN_00559760
    FUN_0055c470_caller["FUN_0055c470"]
    FUN_0055c470_caller --> FUN_00559760
    FUN_00559fa0_caller["FUN_00559fa0"]
    FUN_00559fa0_caller --> FUN_00559760
    FUN_0055a160_caller["FUN_0055a160"]
    FUN_0055a160_caller --> FUN_00559760
    FUN_0055bc50_caller["FUN_0055bc50"]
    FUN_0055bc50_caller --> FUN_00559760
    FUN_0055b900_caller["FUN_0055b900"]
    FUN_0055b900_caller --> FUN_00559760
    FUN_0055c0c0_caller["FUN_0055c0c0"]
    FUN_0055c0c0_caller --> FUN_00559760
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00559760 -->|"call"| FUN_0053fb70_callee
    FUN_00588b50_callee["FUN_00588b50"]
    FUN_00559760 -->|"call"| FUN_00588b50_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00559760 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00559760 -->|"call"| FUN_00558e40_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00559760 -->|"call"| FUN_006a0050_callee
    FUN_00588be0_callee["FUN_00588be0"]
    FUN_00559760 -->|"call"| FUN_00588be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055c180` | `—` | `0x55c180` |
| `FUN_0055a070` | `—` | `0x55a070` |
| `FUN_0055c415` | `—` | `0x55c415` |
| `FUN_0055bf20` | `—` | `0x55bf20` |
| `FUN_0055a0b0` | `—` | `0x55a0b0` |
| `FUN_0055c470` | `—` | `0x55c470` |
| `FUN_00559fa0` | `—` | `0x559fa0` |
| `FUN_0055a160` | `—` | `0x55a160` |
| `FUN_0055bc50` | `—` | `0x55bc50` |
| `FUN_0055b900` | `—` | `0x55b900` |
| `FUN_0055c0c0` | `—` | `0x55c0c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x559762` | No | No |  |
| `FUN_00588b50` | `—` | `0x588b50` | `0x55979f` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x5597f0` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x559814` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x559838` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x55983e` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55c0f4` | FUN_0055c0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c103` | FUN_0055c0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bde0` | FUN_0055bc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c1f0` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c27e` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c361` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c3d8` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c3ec` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c402` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b950` | FUN_0055b900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c4fa` | FUN_0055c470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c590` | FUN_0055c470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a066` | FUN_00559fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a08b` | FUN_0055a070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a0a3` | FUN_0055a070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c44e` | FUN_0055c415 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c463` | FUN_0055c415 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a0ed` | FUN_0055a0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a102` | FUN_0055a0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a144` | FUN_0055a0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a159` | FUN_0055a0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a19d` | FUN_0055a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a1b2` | FUN_0055a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a1f4` | FUN_0055a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a209` | FUN_0055a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c09c` | FUN_0055bf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
