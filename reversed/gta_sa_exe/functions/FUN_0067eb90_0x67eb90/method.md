# Function: `FUN_0067eb90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67eb90` |
| **Signature** | `undefined FUN_0067eb90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x67eb90\n0x67eb92"]
    BB1["Block 1\n0x67eb98\n0x67eb9e"]
    BB2["Block 2\n0x67eba4\n0x67eba9"]
    BB3["Block 3\n0x67ebb0\n0x67ebb0"]
    BB4["Block 4\n0x67ebab\n0x67ebae"]
    BB5["Block 5\n0x67ebb3\n0x67ebb8"]
    BB6["Block 6\n0x67ebbf\n0x67ebbf"]
    BB7["Block 7\n0x67ebba\n0x67ebbd"]
    BB8["Block 8\n0x67ebc2\n0x67ec05"]
    BB9["Block 9\n0x67ec0b\n0x67ec1a"]
    BB10["Block 10\n0x67ec1c\n0x67ec22"]
    BB11["Block 11\n0x67ec28\n0x67ed18"]
    BB12["Block 12\n0x67ed1c\n0x67ed23"]
    BB13["Block 13\n0x67ed25\n0x67ed2b"]
    BB14["Block 14\n0x67ed2d\n0x67ed3b"]
    BB15["Block 15\n0x67ed43\n0x67ed4d"]
    BB16["Block 16\n0x67ed4f\n0x67ed5e"]
    BB17["Block 17\n0x67ed66\n0x67ed66"]
    BB18["Block 18\n0x67ed60\n0x67ed64"]
    BB19["Block 19\n0x67ed3d\n0x67ed41"]
    BB20["Block 20\n0x67eda4\n0x67edad"]
    BB21["Block 21\n0x67edaf\n0x67edbd"]
    BB22["Block 22\n0x67edc2\n0x67edd0"]
    BB23["Block 23\n0x67edd8\n0x67ede5"]
    BB24["Block 24\n0x67edd2\n0x67edd6"]
    BB25["Block 25\n0x67ede8\n0x67edf1"]
    BB26["Block 26\n0x67edf3\n0x67edfc"]
    BB27["Block 27\n0x67ee2a\n0x67ee33"]
    BB28["Block 28\n0x67ee39\n0x67ee42"]
    BB29["Block 29\n0x67ee48\n0x67ee64"]
    BB30["Block 30\n0x67ee66\n0x67ee6e"]
    BB31["Block 31\n0x67ed69\n0x67ed77"]
    BB32["Block 32\n0x67ee70\n0x67ee7e"]
    BB33["Block 33\n0x67ee80\n0x67ee9c"]
    BB34["Block 34\n0x67ed7d\n0x67ed99"]
    BB35["Block 35\n0x67ee9e\n0x67eea0"]
    BB36["Block 36\n0x67edfe\n0x67ee1a"]
    BB37["Block 37\n0x67ee20\n0x67ee28"]
    BB38["Block 38\n0x67eea6\n0x67eea6"]
    BB39["Block 39\n0x67eea9\n0x67eeb8"]
    BB40["Block 40\n0x67eeff\n0x67ef13"]
    BB41["Block 41\n0x67eeba\n0x67eeda"]
    BB42["Block 42\n0x67eedc\n0x67eee9"]
    BB43["Block 43\n0x67eeec\n0x67eefc"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB31
    BB18 -->|"fallthrough"| BB31
    BB19 -->|"fallthrough"| BB31
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB39
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB38
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB39
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67eb90 | 0x67eb92 | 0 | 2 |
| 1 | 0x67eb98 | 0x67eb9e | 1 | 2 |
| 2 | 0x67eba4 | 0x67eba9 | 1 | 2 |
| 3 | 0x67ebb0 | 0x67ebb0 | 1 | 1 |
| 4 | 0x67ebab | 0x67ebae | 1 | 1 |
| 5 | 0x67ebb3 | 0x67ebb8 | 2 | 2 |
| 6 | 0x67ebbf | 0x67ebbf | 1 | 1 |
| 7 | 0x67ebba | 0x67ebbd | 1 | 1 |
| 8 | 0x67ebc2 | 0x67ec05 | 2 | 2 |
| 9 | 0x67ec0b | 0x67ec1a | 1 | 2 |
| 10 | 0x67ec1c | 0x67ec22 | 1 | 1 |
| 11 | 0x67ec28 | 0x67ed18 | 2 | 1 |
| 12 | 0x67ed1c | 0x67ed23 | 4 | 2 |
| 13 | 0x67ed25 | 0x67ed2b | 1 | 2 |
| 14 | 0x67ed2d | 0x67ed3b | 1 | 2 |
| 15 | 0x67ed43 | 0x67ed4d | 1 | 2 |
| 16 | 0x67ed4f | 0x67ed5e | 1 | 2 |
| 17 | 0x67ed66 | 0x67ed66 | 2 | 1 |
| 18 | 0x67ed60 | 0x67ed64 | 1 | 1 |
| 19 | 0x67ed3d | 0x67ed41 | 1 | 1 |
| 20 | 0x67eda4 | 0x67edad | 2 | 2 |
| 21 | 0x67edaf | 0x67edbd | 1 | 1 |
| 22 | 0x67edc2 | 0x67edd0 | 1 | 2 |
| 23 | 0x67edd8 | 0x67ede5 | 1 | 1 |
| 24 | 0x67edd2 | 0x67edd6 | 1 | 1 |
| 25 | 0x67ede8 | 0x67edf1 | 2 | 2 |
| 26 | 0x67edf3 | 0x67edfc | 1 | 2 |
| 27 | 0x67ee2a | 0x67ee33 | 2 | 2 |
| 28 | 0x67ee39 | 0x67ee42 | 1 | 2 |
| 29 | 0x67ee48 | 0x67ee64 | 1 | 2 |
| 30 | 0x67ee66 | 0x67ee6e | 1 | 1 |
| 31 | 0x67ed69 | 0x67ed77 | 5 | 2 |
| 32 | 0x67ee70 | 0x67ee7e | 1 | 2 |
| 33 | 0x67ee80 | 0x67ee9c | 1 | 2 |
| 34 | 0x67ed7d | 0x67ed99 | 1 | 2 |
| 35 | 0x67ee9e | 0x67eea0 | 2 | 1 |
| 36 | 0x67edfe | 0x67ee1a | 1 | 2 |
| 37 | 0x67ee20 | 0x67ee28 | 1 | 1 |
| 38 | 0x67eea6 | 0x67eea6 | 7 | 1 |
| 39 | 0x67eea9 | 0x67eeb8 | 3 | 2 |
| 40 | 0x67eeff | 0x67ef13 | 1 | 0 |
| 41 | 0x67eeba | 0x67eeda | 1 | 2 |
| 42 | 0x67eedc | 0x67eee9 | 1 | 0 |
| 43 | 0x67eeec | 0x67eefc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 5 |
| `fVar1` | local | 2 |
| `fVar3` | local | 9 |
| `fVar4` | local | 1 |
| `fVar5` | local | 2 |
| `fVar6` | local | 4 |
| `iVar2` | local | 1 |
| `in_EAX` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `pfVar10` | local | 3 |
| `pfVar9` | local | 3 |
| `sVar8` | local | 4 |
| `unaff_BL` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5429f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x540080, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5403f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53fe70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x540080, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5403f0, 8) |
| global_write | addr: (unique, 0x10000389, 4) |
| call_arg | callee: (ram, 0x53fdd0, 8) |
| call_arg | callee: (ram, 0x540670, 8) |
| call_arg | callee: (ram, 0x53fe10, 8) |
| call_arg | callee: (ram, 0x540670, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0067eb90["FUN_0067eb90"]
    FUN_004075e5_caller["FUN_004075e5"]
    FUN_004075e5_caller --> FUN_0067eb90
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_0067eb90 -->|"call"| FUN_005429f0_callee
    FUN_00540080_callee["FUN_00540080"]
    FUN_0067eb90 -->|"call"| FUN_00540080_callee
    FUN_005403f0_callee["FUN_005403f0"]
    FUN_0067eb90 -->|"call"| FUN_005403f0_callee
    FUN_0053fe70_callee["FUN_0053fe70"]
    FUN_0067eb90 -->|"call"| FUN_0053fe70_callee
    FUN_00540080_callee["FUN_00540080"]
    FUN_0067eb90 -->|"call"| FUN_00540080_callee
    FUN_005403f0_callee["FUN_005403f0"]
    FUN_0067eb90 -->|"call"| FUN_005403f0_callee
    FUN_0053fdd0_callee["FUN_0053fdd0"]
    FUN_0067eb90 -->|"call"| FUN_0053fdd0_callee
    FUN_00540670_callee["FUN_00540670"]
    FUN_0067eb90 -->|"call"| FUN_00540670_callee
    FUN_0053fe10_callee["FUN_0053fe10"]
    FUN_0067eb90 -->|"call"| FUN_0053fe10_callee
    FUN_00540670_callee["FUN_00540670"]
    FUN_0067eb90 -->|"call"| FUN_00540670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004075e5` | `—` | `0x4075e5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x67ed13` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x67ed33` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x67ed45` | No | No |  |
| `FUN_0053fe70` | `—` | `0x53fe70` | `0x67eda6` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x67edc8` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x67edda` | No | No |  |
| `FUN_0053fdd0` | `—` | `0x53fdd0` | `0x67edea` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x67edf5` | No | No |  |
| `FUN_0053fe10` | `—` | `0x53fe10` | `0x67ee2c` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x67ee3b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4075eb` | FUN_004075e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
