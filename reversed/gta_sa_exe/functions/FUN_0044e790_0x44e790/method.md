# Function: `FUN_0044e790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44e790` |
| **Signature** | `undefined FUN_0044e790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x44e790\n0x44e803"]
    BB1["Block 1\n0x44e810\n0x44e819"]
    BB2["Block 2\n0x44e81f\n0x44e828"]
    BB3["Block 3\n0x44e82e\n0x44e8ba"]
    BB4["Block 4\n0x44e8c0\n0x44e8ce"]
    BB5["Block 5\n0x44e8d4\n0x44e8e0"]
    BB6["Block 6\n0x44e8e6\n0x44e8ee"]
    BB7["Block 7\n0x44e900\n0x44e911"]
    BB8["Block 8\n0x44e917\n0x44e92b"]
    BB9["Block 9\n0x44e931\n0x44e93d"]
    BB10["Block 10\n0x44e943\n0x44e953"]
    BB11["Block 11\n0x44e955\n0x44e959"]
    BB12["Block 12\n0x44e95b\n0x44e964"]
    BB13["Block 13\n0x44e96a\n0x44e978"]
    BB14["Block 14\n0x44e97e\n0x44ea16"]
    BB15["Block 15\n0x44ea18\n0x44ea26"]
    BB16["Block 16\n0x44ea30\n0x44ea30"]
    BB17["Block 17\n0x44ea38\n0x44eb36"]
    BB18["Block 18\n0x44eb4f\n0x44eb5e"]
    BB19["Block 19\n0x44eb38\n0x44eb4d"]
    BB20["Block 20\n0x44eb63\n0x44eb69"]
    BB21["Block 21\n0x44eb91\n0x44eb9d"]
    BB22["Block 22\n0x44eb9f\n0x44ebaf"]
    BB23["Block 23\n0x44ebb1\n0x44ebb8"]
    BB24["Block 24\n0x44eb6b\n0x44eb77"]
    BB25["Block 25\n0x44eb7d\n0x44eb8d"]
    BB26["Block 26\n0x44ebba\n0x44ec0a"]
    BB27["Block 27\n0x44ec60\n0x44ec73"]
    BB28["Block 28\n0x44ec75\n0x44ec83"]
    BB29["Block 29\n0x44ec86\n0x44ec9c"]
    BB30["Block 30\n0x44ec0e\n0x44ec1a"]
    BB31["Block 31\n0x44ec2c\n0x44ec37"]
    BB32["Block 32\n0x44ec3d\n0x44ec4b"]
    BB33["Block 33\n0x44ec51\n0x44ec5d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB32
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB32
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB32
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB31
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB31
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB31
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB31
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB31
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB31
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB17
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB7
    BB32 -->|"branch false"| BB1
    BB32 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44e790 | 0x44e803 | 0 | 1 |
| 1 | 0x44e810 | 0x44e819 | 2 | 2 |
| 2 | 0x44e81f | 0x44e828 | 1 | 2 |
| 3 | 0x44e82e | 0x44e8ba | 1 | 2 |
| 4 | 0x44e8c0 | 0x44e8ce | 1 | 2 |
| 5 | 0x44e8d4 | 0x44e8e0 | 1 | 2 |
| 6 | 0x44e8e6 | 0x44e8ee | 1 | 2 |
| 7 | 0x44e900 | 0x44e911 | 2 | 2 |
| 8 | 0x44e917 | 0x44e92b | 1 | 2 |
| 9 | 0x44e931 | 0x44e93d | 1 | 2 |
| 10 | 0x44e943 | 0x44e953 | 1 | 2 |
| 11 | 0x44e955 | 0x44e959 | 1 | 2 |
| 12 | 0x44e95b | 0x44e964 | 2 | 2 |
| 13 | 0x44e96a | 0x44e978 | 2 | 2 |
| 14 | 0x44e97e | 0x44ea16 | 1 | 2 |
| 15 | 0x44ea18 | 0x44ea26 | 1 | 2 |
| 16 | 0x44ea30 | 0x44ea30 | 2 | 1 |
| 17 | 0x44ea38 | 0x44eb36 | 2 | 2 |
| 18 | 0x44eb4f | 0x44eb5e | 1 | 1 |
| 19 | 0x44eb38 | 0x44eb4d | 1 | 1 |
| 20 | 0x44eb63 | 0x44eb69 | 2 | 2 |
| 21 | 0x44eb91 | 0x44eb9d | 1 | 2 |
| 22 | 0x44eb9f | 0x44ebaf | 1 | 2 |
| 23 | 0x44ebb1 | 0x44ebb8 | 1 | 2 |
| 24 | 0x44eb6b | 0x44eb77 | 1 | 2 |
| 25 | 0x44eb7d | 0x44eb8d | 1 | 2 |
| 26 | 0x44ebba | 0x44ec0a | 2 | 2 |
| 27 | 0x44ec60 | 0x44ec73 | 1 | 2 |
| 28 | 0x44ec75 | 0x44ec83 | 1 | 0 |
| 29 | 0x44ec86 | 0x44ec9c | 1 | 0 |
| 30 | 0x44ec0e | 0x44ec1a | 6 | 2 |
| 31 | 0x44ec2c | 0x44ec37 | 7 | 2 |
| 32 | 0x44ec3d | 0x44ec4b | 7 | 2 |
| 33 | 0x44ec51 | 0x44ec5d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cStack_b5` | local | 24 |
| `cVar6` | local | 3 |
| `extraout_var` | local | 1 |
| `fStack_4c` | local | 25 |
| `fStack_5c` | local | 25 |
| `fStack_6c` | local | 25 |
| `fStack_70` | local | 25 |
| `fStack_74` | local | 25 |
| `fStack_78` | local | 25 |
| `fStack_7c` | local | 22 |
| `fStack_80` | local | 25 |
| `fStack_84` | local | 25 |
| `fStack_88` | local | 25 |
| `fStack_9c` | local | 25 |
| `fStack_a0` | local | 25 |
| `fStack_a4` | local | 25 |
| `fStack_b0` | local | 26 |
| `fVar1` | local | 3 |
| `fVar15` | local | 1 |
| `fVar16` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 2 |
| `iStack_8c` | local | 21 |
| `iStack_90` | local | 24 |
| `iStack_98` | local | 22 |
| `iStack_a8` | local | 26 |
| `iStack_bc` | local | 3 |
| `iVar10` | local | 2 |
| `iVar14` | local | 2 |
| `iVar7` | local | 12 |
| `iVar8` | local | 2 |
| `in_ECX` | local | 12 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfStack_b4` | local | 26 |
| `pfVar12` | local | 1 |
| `pfVar9` | local | 3 |
| `uStack_94` | local | 25 |
| `uStack_ac` | local | 26 |
| `uVar11` | local | 3 |
| `uVar13` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_10 | undefined4 * |
| parameter | param_9 | undefined4 * |
| parameter | param_12 | int |
| parameter | param_11 | char |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_8 | undefined4 * |
| parameter | param_7 | float * |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x44d830, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (stack, 0x28, 4) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x420d40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x24, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0044e790["FUN_0044e790"]
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_0044e790
    _rand_callee["_rand"]
    FUN_0044e790 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0044e790 -->|"call"| FUN_00821b40_callee
    FUN_0044d830_callee["FUN_0044d830"]
    FUN_0044e790 -->|"call"| FUN_0044d830_callee
    _rand_callee["_rand"]
    FUN_0044e790 -->|"call"| _rand_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_0044e790 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_0044e790 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_0044e790 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_0044e790 -->|"call"| FUN_00420a10_callee
    _rand_callee["_rand"]
    FUN_0044e790 -->|"call"| _rand_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_0044e790 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_0044e790 -->|"call"| FUN_00420a10_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_0044e790 -->|"call"| FUN_00420c40_callee
    FUN_00420d40_callee["FUN_00420d40"]
    FUN_0044e790 -->|"call"| FUN_00420d40_callee
    _rand_callee["_rand"]
    FUN_0044e790 -->|"call"| _rand_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_0044e790 -->|"call"| FUN_005696c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00614720` | `—` | `0x614720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x44e7a0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x44e7be` | No | No |  |
| `FUN_0044d830` | `—` | `0x44d830` | `0x44e7f8` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x44e82e` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x44e992` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x44e9a5` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x44e9b8` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x44e9d5` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x44ea38` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x44ea6d` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x44eaaa` | No | No |  |
| `FUN_00420c40` | `—` | `0x420c40` | `0x44eb48` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x44eb5e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x44ebb1` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x44ebfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x614b1c` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
