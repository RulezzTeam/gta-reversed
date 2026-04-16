# Function: `FUN_0040d3f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40d3f8` |
| **Signature** | `undefined FUN_0040d3f8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x40d3f8\n0x40d408"]
    BB1["Block 1\n0x40d40a\n0x40d40a"]
    BB2["Block 2\n0x40d412\n0x40d4b9"]
    BB3["Block 3\n0x40d4d8\n0x40d4d8"]
    BB4["Block 4\n0x40d4bb\n0x40d4d6"]
    BB5["Block 5\n0x40d4dc\n0x40d505"]
    BB6["Block 6\n0x40d507\n0x40d51e"]
    BB7["Block 7\n0x40d520\n0x40d54e"]
    BB8["Block 8\n0x40d56d\n0x40d56d"]
    BB9["Block 9\n0x40d550\n0x40d56b"]
    BB10["Block 10\n0x40d571\n0x40d59a"]
    BB11["Block 11\n0x40d5b9\n0x40d5b9"]
    BB12["Block 12\n0x40d59c\n0x40d5b7"]
    BB13["Block 13\n0x40d5bd\n0x40d5c6"]
    BB14["Block 14\n0x40d5d1\n0x40d5d6"]
    BB15["Block 15\n0x40d5c8\n0x40d5cf"]
    BB16["Block 16\n0x40d5df\n0x40d5f1"]
    BB17["Block 17\n0x40d5f7\n0x40d609"]
    BB18["Block 18\n0x40d610\n0x40d622"]
    BB19["Block 19\n0x40d628\n0x40d653"]
    BB20["Block 20\n0x40d661\n0x40d66e"]
    BB21["Block 21\n0x40d670\n0x40d670"]
    BB22["Block 22\n0x40d675\n0x40d67c"]
    BB23["Block 23\n0x40d67e\n0x40d67e"]
    BB24["Block 24\n0x40d683\n0x40d6b1"]
    BB25["Block 25\n0x40d6d6\n0x40d6e4"]
    BB26["Block 26\n0x40d6ea\n0x40d768"]
    BB27["Block 27\n0x40d6b3\n0x40d6d1"]
    BB28["Block 28\n0x40d76b\n0x40d783"]
    BB29["Block 29\n0x40d795\n0x40d7a5"]
    BB30["Block 30\n0x40d7ab\n0x40d7b2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB20
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40d3f8 | 0x40d408 | 0 | 2 |
| 1 | 0x40d40a | 0x40d40a | 1 | 1 |
| 2 | 0x40d412 | 0x40d4b9 | 2 | 2 |
| 3 | 0x40d4d8 | 0x40d4d8 | 1 | 1 |
| 4 | 0x40d4bb | 0x40d4d6 | 1 | 1 |
| 5 | 0x40d4dc | 0x40d505 | 2 | 2 |
| 6 | 0x40d507 | 0x40d51e | 1 | 1 |
| 7 | 0x40d520 | 0x40d54e | 2 | 2 |
| 8 | 0x40d56d | 0x40d56d | 1 | 1 |
| 9 | 0x40d550 | 0x40d56b | 1 | 1 |
| 10 | 0x40d571 | 0x40d59a | 2 | 2 |
| 11 | 0x40d5b9 | 0x40d5b9 | 1 | 1 |
| 12 | 0x40d59c | 0x40d5b7 | 1 | 1 |
| 13 | 0x40d5bd | 0x40d5c6 | 2 | 2 |
| 14 | 0x40d5d1 | 0x40d5d6 | 1 | 1 |
| 15 | 0x40d5c8 | 0x40d5cf | 1 | 1 |
| 16 | 0x40d5df | 0x40d5f1 | 2 | 2 |
| 17 | 0x40d5f7 | 0x40d609 | 1 | 1 |
| 18 | 0x40d610 | 0x40d622 | 2 | 2 |
| 19 | 0x40d628 | 0x40d653 | 1 | 1 |
| 20 | 0x40d661 | 0x40d66e | 2 | 2 |
| 21 | 0x40d670 | 0x40d670 | 1 | 1 |
| 22 | 0x40d675 | 0x40d67c | 2 | 2 |
| 23 | 0x40d67e | 0x40d67e | 1 | 1 |
| 24 | 0x40d683 | 0x40d6b1 | 2 | 2 |
| 25 | 0x40d6d6 | 0x40d6e4 | 1 | 2 |
| 26 | 0x40d6ea | 0x40d768 | 1 | 1 |
| 27 | 0x40d6b3 | 0x40d6d1 | 1 | 1 |
| 28 | 0x40d76b | 0x40d783 | 3 | 2 |
| 29 | 0x40d795 | 0x40d7a5 | 2 | 2 |
| 30 | 0x40d7ab | 0x40d7b2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack00000004` | local | 38 |
| `fStack00000008` | local | 38 |
| `fStack0000000c` | local | 38 |
| `fStack00000010` | local | 38 |
| `fVar1` | local | 4 |
| `fVar13` | local | 3 |
| `iStack00000014` | local | 3 |
| `iStack0000001c` | local | 3 |
| `iStack00000020` | local | 3 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 4 |
| `iVar6` | local | 5 |
| `iVar8` | local | 1 |
| `iVar9` | local | 1 |
| `in_EAX` | local | 1 |
| `in_stack_00000048` | local | 4 |
| `in_stack_0000004c` | local | 1 |
| `pfVar2` | local | 1 |
| `uStack00000018` | local | 3 |
| `uVar10` | local | 1 |
| `uVar11` | local | 3 |
| `uVar12` | local | 5 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x40c450, 8) |
| call_arg | callee: (ram, 0x40c450, 8) |
| call_arg | callee: (ram, 0x40c450, 8) |
| call_arg | callee: (ram, 0x40c270, 8) |
| call_arg | callee: (ram, 0x40c270, 8) |
| call_arg | callee: (ram, 0x40c270, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040d3f8["FUN_0040d3f8"]
    FUN_00402313_caller["FUN_00402313"]
    FUN_00402313_caller --> FUN_0040d3f8
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040d3f8 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0040d3f8 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040d3f8 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0040d3f8 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040d3f8 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0040d3f8 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040d3f8 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0040d3f8 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040d3f8 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0040d3f8 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040d3f8 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0040d3f8 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040d3f8 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0040d3f8 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040d3f8 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0040d3f8 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040d3f8 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402313` | `—` | `0x402313` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40d44a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40d467` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40d46c` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40d487` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40d48c` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40d4aa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40d4b2` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40d4c5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40d4cd` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40d4f6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40d4fe` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40d511` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40d519` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40d53a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40d542` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40d55a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40d562` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40d58b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40d593` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40d5a6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40d5ae` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x40d5d1` | No | Yes | FUN_00408258 |
| `FUN_0040c450` | `—` | `0x40c450` | `0x40d6b5` | No | No |  |
| `FUN_0040c450` | `—` | `0x40c450` | `0x40d6bf` | No | No |  |
| `FUN_0040c450` | `—` | `0x40c450` | `0x40d6c9` | No | No |  |
| `FUN_0040c270` | `—` | `0x40c270` | `0x40d70c` | No | No |  |
| `FUN_0040c270` | `—` | `0x40c270` | `0x40d736` | No | No |  |
| `FUN_0040c270` | `—` | `0x40c270` | `0x40d763` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402323` | FUN_00402313 | — | UNCONDITIONAL_CALL | Yes | Yes |
