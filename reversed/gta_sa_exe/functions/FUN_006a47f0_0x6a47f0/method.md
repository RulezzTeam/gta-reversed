# Function: `FUN_006a47f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a47f0` |
| **Signature** | `undefined FUN_006a47f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x6a47f0\n0x6a483d"]
    BB1["Block 1\n0x6a4840\n0x6a484f"]
    BB2["Block 2\n0x6a485f\n0x6a486e"]
    BB3["Block 3\n0x6a48e7\n0x6a48f5"]
    BB4["Block 4\n0x6a48fb\n0x6a490d"]
    BB5["Block 5\n0x6a4913\n0x6a4919"]
    BB6["Block 6\n0x6a491f\n0x6a4930"]
    BB7["Block 7\n0x6a493c\n0x6a4941"]
    BB8["Block 8\n0x6a4943\n0x6a4945"]
    BB9["Block 9\n0x6a4932\n0x6a493a"]
    BB10["Block 10\n0x6a494b\n0x6a497c"]
    BB11["Block 11\n0x6a497e\n0x6a4980"]
    BB12["Block 12\n0x6a4986\n0x6a49a8"]
    BB13["Block 13\n0x6a49ae\n0x6a49b6"]
    BB14["Block 14\n0x6a49bb\n0x6a49c9"]
    BB15["Block 15\n0x6a49cf\n0x6a49d3"]
    BB16["Block 16\n0x6a49d9\n0x6a49db"]
    BB17["Block 17\n0x6a49dd\n0x6a49e0"]
    BB18["Block 18\n0x6a49e2\n0x6a49e9"]
    BB19["Block 19\n0x6a49eb\n0x6a49ef"]
    BB20["Block 20\n0x6a49f2\n0x6a4a0d"]
    BB21["Block 21\n0x6a4a0f\n0x6a4a19"]
    BB22["Block 22\n0x6a4a1b\n0x6a4a76"]
    BB23["Block 23\n0x6a4a78\n0x6a4a81"]
    BB24["Block 24\n0x6a4a83\n0x6a4a90"]
    BB25["Block 25\n0x6a4a92\n0x6a4a9b"]
    BB26["Block 26\n0x6a4aa1\n0x6a4abe"]
    BB27["Block 27\n0x6a4ac0\n0x6a4ac2"]
    BB28["Block 28\n0x6a4ac8\n0x6a4acb"]
    BB29["Block 29\n0x6a4870\n0x6a48ad"]
    BB30["Block 30\n0x6a48b3\n0x6a48d3"]
    BB31["Block 31\n0x6a48d9\n0x6a48e2"]
    BB32["Block 32\n0x6a4851\n0x6a485a"]
    BB33["Block 33\n0x6a4acf\n0x6a4ad9"]
    BB34["Block 34\n0x6a4adf\n0x6a4ae6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB32
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB29
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB33
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB33
    BB14 -->|"branch false"| BB33
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB33
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB33
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a47f0 | 0x6a483d | 0 | 1 |
| 1 | 0x6a4840 | 0x6a484f | 2 | 2 |
| 2 | 0x6a485f | 0x6a486e | 1 | 2 |
| 3 | 0x6a48e7 | 0x6a48f5 | 1 | 2 |
| 4 | 0x6a48fb | 0x6a490d | 1 | 2 |
| 5 | 0x6a4913 | 0x6a4919 | 1 | 2 |
| 6 | 0x6a491f | 0x6a4930 | 1 | 2 |
| 7 | 0x6a493c | 0x6a4941 | 1 | 2 |
| 8 | 0x6a4943 | 0x6a4945 | 1 | 1 |
| 9 | 0x6a4932 | 0x6a493a | 1 | 1 |
| 10 | 0x6a494b | 0x6a497c | 3 | 2 |
| 11 | 0x6a497e | 0x6a4980 | 1 | 1 |
| 12 | 0x6a4986 | 0x6a49a8 | 2 | 2 |
| 13 | 0x6a49ae | 0x6a49b6 | 1 | 1 |
| 14 | 0x6a49bb | 0x6a49c9 | 3 | 2 |
| 15 | 0x6a49cf | 0x6a49d3 | 1 | 2 |
| 16 | 0x6a49d9 | 0x6a49db | 1 | 2 |
| 17 | 0x6a49dd | 0x6a49e0 | 1 | 2 |
| 18 | 0x6a49e2 | 0x6a49e9 | 2 | 1 |
| 19 | 0x6a49eb | 0x6a49ef | 1 | 1 |
| 20 | 0x6a49f2 | 0x6a4a0d | 2 | 2 |
| 21 | 0x6a4a0f | 0x6a4a19 | 1 | 1 |
| 22 | 0x6a4a1b | 0x6a4a76 | 2 | 2 |
| 23 | 0x6a4a78 | 0x6a4a81 | 1 | 2 |
| 24 | 0x6a4a83 | 0x6a4a90 | 2 | 2 |
| 25 | 0x6a4a92 | 0x6a4a9b | 1 | 2 |
| 26 | 0x6a4aa1 | 0x6a4abe | 2 | 2 |
| 27 | 0x6a4ac0 | 0x6a4ac2 | 1 | 1 |
| 28 | 0x6a4ac8 | 0x6a4acb | 2 | 1 |
| 29 | 0x6a4870 | 0x6a48ad | 1 | 2 |
| 30 | 0x6a48b3 | 0x6a48d3 | 1 | 2 |
| 31 | 0x6a48d9 | 0x6a48e2 | 1 | 1 |
| 32 | 0x6a4851 | 0x6a485a | 1 | 1 |
| 33 | 0x6a4acf | 0x6a4ad9 | 11 | 2 |
| 34 | 0x6a4adf | 0x6a4ae6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 16 |
| `fVar2` | local | 5 |
| `fVar4` | local | 1 |
| `fVar9` | local | 3 |
| `iVar3` | local | 1 |
| `iVar5` | local | 5 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `pcVar7` | local | 3 |
| `pfVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c21b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6c21b0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x55e5c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a47f0["FUN_006a47f0"]
    FUN_006c21b0_callee["FUN_006c21b0"]
    FUN_006a47f0 -->|"call"| FUN_006c21b0_callee
    FUN_006c21b0_callee["FUN_006c21b0"]
    FUN_006a47f0 -->|"call"| FUN_006c21b0_callee
    _rand_callee["_rand"]
    FUN_006a47f0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a47f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a47f0 -->|"call"| FUN_00821b40_callee
    FUN_0055e5c0_callee["FUN_0055e5c0"]
    FUN_006a47f0 -->|"call"| FUN_0055e5c0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006a47f0 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006a47f0 -->|"call"| FUN_008219f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c21b0` | `—` | `0x6c21b0` | `0x6a4847` | No | No |  |
| `FUN_006c21b0` | `—` | `0x6c21b0` | `0x6a4866` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6a4870` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a4892` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a48a5` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6a4905` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6a4a3a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6a4a5d` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8711f0` | — | — | DATA | No | Yes |
| `0x871750` | — | — | DATA | No | Yes |
| `0x8718a8` | — | — | DATA | No | Yes |
| `0x871a18` | — | — | DATA | No | Yes |
| `0x871bb8` | — | — | DATA | No | Yes |
| `0x871cf8` | — | — | DATA | No | Yes |
