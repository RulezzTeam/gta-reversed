# Function: `FUN_006a01a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a01a0` |
| **Signature** | `undefined FUN_006a01a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x6a01a0\n0x6a01d7"]
    BB1["Block 1\n0x6a0209\n0x6a0209"]
    BB2["Block 2\n0x6a01fd\n0x6a0207"]
    BB3["Block 3\n0x6a01f1\n0x6a01fb"]
    BB4["Block 4\n0x6a01ea\n0x6a01ef"]
    BB5["Block 5\n0x6a01de\n0x6a01e8"]
    BB6["Block 6\n0x6a0213\n0x6a0218"]
    BB7["Block 7\n0x6a021b\n0x6a024c"]
    BB8["Block 8\n0x6a0255\n0x6a025b"]
    BB9["Block 9\n0x6a025d\n0x6a0263"]
    BB10["Block 10\n0x6a0387\n0x6a0393"]
    BB11["Block 11\n0x6a0395\n0x6a03a0"]
    BB12["Block 12\n0x6a03a2\n0x6a03cb"]
    BB13["Block 13\n0x6a03d0\n0x6a03d8"]
    BB14["Block 14\n0x6a03da\n0x6a03f1"]
    BB15["Block 15\n0x6a03f3\n0x6a03fa"]
    BB16["Block 16\n0x6a03fc\n0x6a0401"]
    BB17["Block 17\n0x6a0401\n0x6a0401"]
    BB18["Block 18\n0x6a0403\n0x6a040a"]
    BB19["Block 19\n0x6a040c\n0x6a0418"]
    BB20["Block 20\n0x6a041a\n0x6a0433"]
    BB21["Block 21\n0x6a0438\n0x6a043d"]
    BB22["Block 22\n0x6a043f\n0x6a0443"]
    BB23["Block 23\n0x6a0269\n0x6a026b"]
    BB24["Block 24\n0x6a0270\n0x6a0283"]
    BB25["Block 25\n0x6a0285\n0x6a0296"]
    BB26["Block 26\n0x6a0298\n0x6a02a2"]
    BB27["Block 27\n0x6a02a4\n0x6a02ba"]
    BB28["Block 28\n0x6a02bc\n0x6a02df"]
    BB29["Block 29\n0x6a02e4\n0x6a02fa"]
    BB30["Block 30\n0x6a02fc\n0x6a0318"]
    BB31["Block 31\n0x6a031d\n0x6a0333"]
    BB32["Block 32\n0x6a0335\n0x6a0352"]
    BB33["Block 33\n0x6a0357\n0x6a035f"]
    BB34["Block 34\n0x6a0365\n0x6a0380"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB7
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB23
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB17
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB24
    BB26 -->|"branch false"| BB8
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB8
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB8
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB8
    BB33 -->|"branch false"| BB8
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB8
    BB34 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a01a0 | 0x6a01d7 | 0 | 6 |
| 1 | 0x6a0209 | 0x6a0209 | 1 | 1 |
| 2 | 0x6a01fd | 0x6a0207 | 1 | 1 |
| 3 | 0x6a01f1 | 0x6a01fb | 1 | 1 |
| 4 | 0x6a01ea | 0x6a01ef | 1 | 1 |
| 5 | 0x6a01de | 0x6a01e8 | 1 | 1 |
| 6 | 0x6a0213 | 0x6a0218 | 5 | 1 |
| 7 | 0x6a021b | 0x6a024c | 2 | 1 |
| 8 | 0x6a0255 | 0x6a025b | 7 | 2 |
| 9 | 0x6a025d | 0x6a0263 | 1 | 2 |
| 10 | 0x6a0387 | 0x6a0393 | 1 | 2 |
| 11 | 0x6a0395 | 0x6a03a0 | 2 | 2 |
| 12 | 0x6a03a2 | 0x6a03cb | 2 | 1 |
| 13 | 0x6a03d0 | 0x6a03d8 | 2 | 2 |
| 14 | 0x6a03da | 0x6a03f1 | 1 | 2 |
| 15 | 0x6a03f3 | 0x6a03fa | 1 | 2 |
| 16 | 0x6a03fc | 0x6a0401 | 1 | 1 |
| 17 | 0x6a0401 | 0x6a0401 | 2 | 2 |
| 18 | 0x6a0403 | 0x6a040a | 1 | 2 |
| 19 | 0x6a040c | 0x6a0418 | 1 | 2 |
| 20 | 0x6a041a | 0x6a0433 | 1 | 1 |
| 21 | 0x6a0438 | 0x6a043d | 2 | 1 |
| 22 | 0x6a043f | 0x6a0443 | 4 | 0 |
| 23 | 0x6a0269 | 0x6a026b | 2 | 1 |
| 24 | 0x6a0270 | 0x6a0283 | 2 | 2 |
| 25 | 0x6a0285 | 0x6a0296 | 1 | 2 |
| 26 | 0x6a0298 | 0x6a02a2 | 2 | 2 |
| 27 | 0x6a02a4 | 0x6a02ba | 1 | 2 |
| 28 | 0x6a02bc | 0x6a02df | 1 | 1 |
| 29 | 0x6a02e4 | 0x6a02fa | 1 | 2 |
| 30 | 0x6a02fc | 0x6a0318 | 1 | 1 |
| 31 | 0x6a031d | 0x6a0333 | 1 | 2 |
| 32 | 0x6a0335 | 0x6a0352 | 1 | 1 |
| 33 | 0x6a0357 | 0x6a035f | 1 | 2 |
| 34 | 0x6a0365 | 0x6a0380 | 2 | 2 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `bVar1` | local | 3 |
| `bVar2` | local | 3 |
| `cStack_26` | local | 19 |
| `cVar3` | local | 5 |
| `iStack_20` | local | 23 |
| `iVar10` | local | 12 |
| `iVar4` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar7` | local | 3 |
| `pcVar9` | local | 9 |
| `piVar5` | local | 3 |
| `uStack_18` | local | 21 |
| `uVar11` | local | 3 |
| `uVar6` | local | 1 |
| `uVar8` | local | 7 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x69ff20, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x69f670, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x69f490, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x69f5d0, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f7e0, 8) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x57d720, 8) |
| call_arg | callee: (ram, 0x5619d0, 8) |
| call_arg | callee: (ram, 0x69f9a0, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x561a00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a01a0["FUN_006a01a0"]
    FUN_00573260_caller["FUN_00573260"]
    FUN_00573260_caller --> FUN_006a01a0
    FUN_007465b0_caller["FUN_007465b0"]
    FUN_007465b0_caller --> FUN_006a01a0
    FUN_005ba160_caller["FUN_005ba160"]
    FUN_005ba160_caller --> FUN_006a01a0
    FUN_00618e90_caller["FUN_00618e90"]
    FUN_00618e90_caller --> FUN_006a01a0
    FUN_0057c8f0_caller["FUN_0057c8f0"]
    FUN_0057c8f0_caller --> FUN_006a01a0
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> FUN_006a01a0
    FUN_0069ff20_callee["FUN_0069ff20"]
    FUN_006a01a0 -->|"call"| FUN_0069ff20_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_006a01a0 -->|"call"| FUN_005387d0_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_006a01a0 -->|"call"| FUN_00821bb5_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_006a01a0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_006a01a0 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_006a01a0 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_006a01a0 -->|"call"| FUN_00538950_callee
    _strncmp_callee["_strncmp"]
    FUN_006a01a0 -->|"call"| _strncmp_callee
    FUN_0069f670_callee["FUN_0069f670"]
    FUN_006a01a0 -->|"call"| FUN_0069f670_callee
    _strncmp_callee["_strncmp"]
    FUN_006a01a0 -->|"call"| _strncmp_callee
    FUN_0069f490_callee["FUN_0069f490"]
    FUN_006a01a0 -->|"call"| FUN_0069f490_callee
    _strncmp_callee["_strncmp"]
    FUN_006a01a0 -->|"call"| _strncmp_callee
    FUN_0069f5d0_callee["FUN_0069f5d0"]
    FUN_006a01a0 -->|"call"| FUN_0069f5d0_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_006a01a0 -->|"call"| FUN_00538950_callee
    _fclose_callee["_fclose"]
    FUN_006a01a0 -->|"call"| _fclose_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_006a01a0 -->|"call"| FUN_006a0050_callee
    FUN_0069f7e0_callee["FUN_0069f7e0"]
    FUN_006a01a0 -->|"call"| FUN_0069f7e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00573260` | `—` | `0x573260` |
| `FUN_007465b0` | `—` | `0x7465b0` |
| `FUN_005ba160` | `—` | `0x5ba160` |
| `FUN_00618e90` | `—` | `0x618e90` |
| `FUN_0057c8f0` | `—` | `0x57c8f0` |
| `FUN_00468d5d` | `—` | `0x468d5d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069ff20` | `—` | `0x69ff20` | `0x6a01b9` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x6a01c3` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x6a0213` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x6a0228` | No | Yes | FUN_008232d8 |
| `FUN_00538950` | `—` | `0x538950` | `0x6a0237` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x6a0244` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x6a0278` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x6a02b0` | No | No |  |
| `FUN_0069f670` | `—` | `0x69f670` | `0x6a02d2` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x6a02f0` | No | No |  |
| `FUN_0069f490` | `—` | `0x69f490` | `0x6a030a` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x6a0329` | No | No |  |
| `FUN_0069f5d0` | `—` | `0x69f5d0` | `0x6a0344` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x6a036d` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x6a03a3` | No | Yes | _fclose |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x6a03b7` | No | No |  |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x6a03bd` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x6a03e3` | No | No |  |
| `FUN_0057d720` | `—` | `0x57d720` | `0x6a0411` | No | No |  |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x6a041a` | No | No |  |
| `FUN_0069f9a0` | `—` | `0x69f9a0` | `0x6a0421` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x6a042b` | No | No |  |
| `FUN_00561a00` | `—` | `0x561a00` | `0x6a0433` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468e9a` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618e97` | FUN_00618e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cc89` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5732a3` | FUN_00573260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7466a9` | FUN_007465b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba167` | FUN_005ba160 | — | UNCONDITIONAL_CALL | Yes | Yes |
