# Function: `FUN_007641c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7641c0` |
| **Signature** | `undefined FUN_007641c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x7641c0\n0x7641f9"]
    BB1["Block 1\n0x7641ff\n0x764208"]
    BB2["Block 2\n0x76420e\n0x764213"]
    BB3["Block 3\n0x764584\n0x7645a4"]
    BB4["Block 4\n0x764219\n0x76422f"]
    BB5["Block 5\n0x764235\n0x764246"]
    BB6["Block 6\n0x76424c\n0x76425d"]
    BB7["Block 7\n0x764263\n0x7642d4"]
    BB8["Block 8\n0x7642da\n0x7642f4"]
    BB9["Block 9\n0x7642fa\n0x764304"]
    BB10["Block 10\n0x764306\n0x764320"]
    BB11["Block 11\n0x764326\n0x76435b"]
    BB12["Block 12\n0x7645a7\n0x7645b3"]
    BB13["Block 13\n0x764361\n0x764383"]
    BB14["Block 14\n0x764385\n0x764391"]
    BB15["Block 15\n0x7643ab\n0x7643af"]
    BB16["Block 16\n0x7643b1\n0x7643d2"]
    BB17["Block 17\n0x7643d4\n0x7643ef"]
    BB18["Block 18\n0x7643f2\n0x7643f8"]
    BB19["Block 19\n0x764393\n0x7643aa"]
    BB20["Block 20\n0x7643fa\n0x764402"]
    BB21["Block 21\n0x764406\n0x764416"]
    BB22["Block 22\n0x764419\n0x76442f"]
    BB23["Block 23\n0x764435\n0x764438"]
    BB24["Block 24\n0x76443e\n0x764465"]
    BB25["Block 25\n0x764467\n0x76446d"]
    BB26["Block 26\n0x76446f\n0x7644b0"]
    BB27["Block 27\n0x7644b2\n0x7644c0"]
    BB28["Block 28\n0x7644c8\n0x7644d7"]
    BB29["Block 29\n0x7644dd\n0x7644e3"]
    BB30["Block 30\n0x7644fd\n0x764508"]
    BB31["Block 31\n0x764528\n0x764532"]
    BB32["Block 32\n0x764535\n0x764549"]
    BB33["Block 33\n0x76450a\n0x764510"]
    BB34["Block 34\n0x764512\n0x764512"]
    BB35["Block 35\n0x764515\n0x764518"]
    BB36["Block 36\n0x76451b\n0x764524"]
    BB37["Block 37\n0x76454b\n0x764550"]
    BB38["Block 38\n0x764552\n0x764559"]
    BB39["Block 39\n0x76455c\n0x764570"]
    BB40["Block 40\n0x764572\n0x764583"]
    BB41["Block 41\n0x7644e5\n0x7644fc"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB41
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB22
    BB29 -->|"branch false"| BB41
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7641c0 | 0x7641f9 | 0 | 2 |
| 1 | 0x7641ff | 0x764208 | 1 | 2 |
| 2 | 0x76420e | 0x764213 | 1 | 2 |
| 3 | 0x764584 | 0x7645a4 | 2 | 1 |
| 4 | 0x764219 | 0x76422f | 1 | 2 |
| 5 | 0x764235 | 0x764246 | 1 | 2 |
| 6 | 0x76424c | 0x76425d | 1 | 2 |
| 7 | 0x764263 | 0x7642d4 | 1 | 2 |
| 8 | 0x7642da | 0x7642f4 | 1 | 1 |
| 9 | 0x7642fa | 0x764304 | 2 | 2 |
| 10 | 0x764306 | 0x764320 | 1 | 2 |
| 11 | 0x764326 | 0x76435b | 1 | 2 |
| 12 | 0x7645a7 | 0x7645b3 | 8 | 0 |
| 13 | 0x764361 | 0x764383 | 1 | 2 |
| 14 | 0x764385 | 0x764391 | 1 | 2 |
| 15 | 0x7643ab | 0x7643af | 2 | 2 |
| 16 | 0x7643b1 | 0x7643d2 | 1 | 2 |
| 17 | 0x7643d4 | 0x7643ef | 1 | 1 |
| 18 | 0x7643f2 | 0x7643f8 | 2 | 2 |
| 19 | 0x764393 | 0x7643aa | 2 | 0 |
| 20 | 0x7643fa | 0x764402 | 1 | 1 |
| 21 | 0x764406 | 0x764416 | 2 | 1 |
| 22 | 0x764419 | 0x76442f | 2 | 2 |
| 23 | 0x764435 | 0x764438 | 1 | 2 |
| 24 | 0x76443e | 0x764465 | 1 | 2 |
| 25 | 0x764467 | 0x76446d | 1 | 2 |
| 26 | 0x76446f | 0x7644b0 | 2 | 2 |
| 27 | 0x7644b2 | 0x7644c0 | 1 | 1 |
| 28 | 0x7644c8 | 0x7644d7 | 4 | 2 |
| 29 | 0x7644dd | 0x7644e3 | 1 | 2 |
| 30 | 0x7644fd | 0x764508 | 1 | 2 |
| 31 | 0x764528 | 0x764532 | 1 | 1 |
| 32 | 0x764535 | 0x764549 | 2 | 2 |
| 33 | 0x76450a | 0x764510 | 1 | 2 |
| 34 | 0x764512 | 0x764512 | 1 | 1 |
| 35 | 0x764515 | 0x764518 | 2 | 1 |
| 36 | 0x76451b | 0x764524 | 2 | 2 |
| 37 | 0x76454b | 0x764550 | 2 | 2 |
| 38 | 0x764552 | 0x764559 | 1 | 1 |
| 39 | 0x76455c | 0x764570 | 2 | 2 |
| 40 | 0x764572 | 0x764583 | 2 | 0 |
| 41 | 0x7644e5 | 0x7644fc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_a4` | local | 8 |
| `iStack_b0` | local | 4 |
| `iStack_b8` | local | 32 |
| `iStack_c0` | local | 24 |
| `iStack_cc` | local | 33 |
| `iStack_d0` | local | 37 |
| `iVar2` | local | 6 |
| `iVar5` | local | 19 |
| `iVar8` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piStack_bc` | local | 25 |
| `piVar1` | local | 1 |
| `piVar6` | local | 10 |
| `piVar7` | local | 4 |
| `puVar3` | local | 10 |
| `uStack_10` | local | 24 |
| `uStack_a8` | local | 3 |
| `uStack_b4` | local | 2 |
| `uStack_c4` | local | 24 |
| `uStack_c8` | local | 31 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74f4e0, 8) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7faa30, 8) |
| call_arg | callee: (ram, 0x4c9970, 8) |
| call_arg | callee: (ram, 0x4c9990, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f5500, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007641c0["FUN_007641c0"]
    FUN_0074f4e0_callee["FUN_0074f4e0"]
    FUN_007641c0 -->|"call"| FUN_0074f4e0_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_007641c0 -->|"call"| FUN_007ed2d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007641c0 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007641c0 -->|"call"| FUN_007ec9d0_callee
    None_callee[""]
    FUN_007641c0 --->|"indirect"| None_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007641c0 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007641c0 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007641c0 -->|"call"| FUN_007ec9d0_callee
    FUN_007faa30_callee["FUN_007faa30"]
    FUN_007641c0 -->|"call"| FUN_007faa30_callee
    FUN_004c9970_callee["FUN_004c9970"]
    FUN_007641c0 -->|"call"| FUN_004c9970_callee
    FUN_004c9990_callee["FUN_004c9990"]
    FUN_007641c0 -->|"call"| FUN_004c9990_callee
    None_callee[""]
    FUN_007641c0 --->|"indirect"| None_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007641c0 -->|"call"| FUN_007ec9d0_callee
    None_callee[""]
    FUN_007641c0 --->|"indirect"| None_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007641c0 -->|"call"| FUN_007ec9d0_callee
    FUN_007f5500_callee["FUN_007f5500"]
    FUN_007641c0 -->|"call"| FUN_007f5500_callee
    None_callee[""]
    FUN_007641c0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074f4e0` | `—` | `0x74f4e0` | `0x7641d2` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x7641ef` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x764225` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x764253` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x764280` | Yes | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7642c6` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x764315` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x76434d` | No | No |  |
| `FUN_007faa30` | `—` | `0x7faa30` | `0x764374` | No | No |  |
| `FUN_004c9970` | `—` | `0x4c9970` | `0x764387` | No | No |  |
| `FUN_004c9990` | `—` | `0x4c9990` | `0x764396` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7643c4` | Yes | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7643de` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7643ef` | Yes | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x764424` | No | No |  |
| `FUN_007f5500` | `—` | `0x7f5500` | `0x76445b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76448b` | Yes | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x76449c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7644ab` | Yes | No |  |
| `FUN_004c9990` | `—` | `0x4c9990` | `0x7644e8` | No | No |  |
| `FUN_0074e2b0` | `—` | `0x74e2b0` | `0x764561` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x764591` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x76459f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x750e7b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
