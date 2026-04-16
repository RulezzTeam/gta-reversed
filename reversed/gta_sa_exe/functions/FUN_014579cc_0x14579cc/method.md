# Function: `FUN_014579cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14579cc` |
| **Signature** | `undefined FUN_014579cc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x14579cc\n0x1457a08"]
    BB1["Block 1\n0x1457a0a\n0x1457a18"]
    BB2["Block 2\n0x1457a1a\n0x1457a23"]
    BB3["Block 3\n0x1457a3d\n0x1457a4d"]
    BB4["Block 4\n0x1457a25\n0x1457a3b"]
    BB5["Block 5\n0x1457a50\n0x1457a6a"]
    BB6["Block 6\n0x1457a6c\n0x1457a7b"]
    BB7["Block 7\n0x1457a83\n0x1457aa4"]
    BB8["Block 8\n0x1457aaa\n0x1457ad8"]
    BB9["Block 9\n0x1457aed\n0x1457aed"]
    BB10["Block 10\n0x1457ada\n0x1457aeb"]
    BB11["Block 11\n0x1457af7\n0x1457b27"]
    BB12["Block 12\n0x1457b2a\n0x1457b47"]
    BB13["Block 13\n0x1457b49\n0x1457b60"]
    BB14["Block 14\n0x1457b62\n0x1457b9c"]
    BB15["Block 15\n0x1457b9f\n0x1457ba9"]
    BB16["Block 16\n0x1457bad\n0x1457bb7"]
    BB17["Block 17\n0x1457bb9\n0x1457bc0"]
    BB18["Block 18\n0x1457bc7\n0x1457c22"]
    BB19["Block 19\n0x1457c24\n0x1457c3c"]
    BB20["Block 20\n0x1457c48\n0x1457c5a"]
    BB21["Block 21\n0x1457ce2\n0x1457ceb"]
    BB22["Block 22\n0x1457cf1\n0x1457d6b"]
    BB23["Block 23\n0x1457d71\n0x1457d86"]
    BB24["Block 24\n0x1457c60\n0x1457ca8"]
    BB25["Block 25\n0x1457caa\n0x1457cb1"]
    BB26["Block 26\n0x1457cb3\n0x1457cbc"]
    BB27["Block 27\n0x1457cc2\n0x1457cdd"]
    BB28["Block 28\n0x1457d8c\n0x1457d8f"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB12
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14579cc | 0x1457a08 | 0 | 2 |
| 1 | 0x1457a0a | 0x1457a18 | 1 | 2 |
| 2 | 0x1457a1a | 0x1457a23 | 1 | 2 |
| 3 | 0x1457a3d | 0x1457a4d | 1 | 1 |
| 4 | 0x1457a25 | 0x1457a3b | 1 | 1 |
| 5 | 0x1457a50 | 0x1457a6a | 2 | 2 |
| 6 | 0x1457a6c | 0x1457a7b | 1 | 1 |
| 7 | 0x1457a83 | 0x1457aa4 | 4 | 2 |
| 8 | 0x1457aaa | 0x1457ad8 | 1 | 2 |
| 9 | 0x1457aed | 0x1457aed | 1 | 1 |
| 10 | 0x1457ada | 0x1457aeb | 1 | 1 |
| 11 | 0x1457af7 | 0x1457b27 | 2 | 1 |
| 12 | 0x1457b2a | 0x1457b47 | 2 | 2 |
| 13 | 0x1457b49 | 0x1457b60 | 1 | 2 |
| 14 | 0x1457b62 | 0x1457b9c | 1 | 1 |
| 15 | 0x1457b9f | 0x1457ba9 | 2 | 2 |
| 16 | 0x1457bad | 0x1457bb7 | 1 | 2 |
| 17 | 0x1457bb9 | 0x1457bc0 | 1 | 1 |
| 18 | 0x1457bc7 | 0x1457c22 | 3 | 2 |
| 19 | 0x1457c24 | 0x1457c3c | 1 | 1 |
| 20 | 0x1457c48 | 0x1457c5a | 3 | 2 |
| 21 | 0x1457ce2 | 0x1457ceb | 1 | 2 |
| 22 | 0x1457cf1 | 0x1457d6b | 1 | 1 |
| 23 | 0x1457d71 | 0x1457d86 | 2 | 1 |
| 24 | 0x1457c60 | 0x1457ca8 | 1 | 2 |
| 25 | 0x1457caa | 0x1457cb1 | 1 | 2 |
| 26 | 0x1457cb3 | 0x1457cbc | 2 | 1 |
| 27 | 0x1457cc2 | 0x1457cdd | 2 | 1 |
| 28 | 0x1457d8c | 0x1457d8f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_d98` | local | 6 |
| `cStack_d61` | local | 46 |
| `iStack_d68` | local | 47 |
| `iStack_d90` | local | 34 |
| `pFStack_c58` | local | 35 |
| `param_3` | param | 1 |
| `pcVar4` | local | 2 |
| `puStack_d6c` | local | 43 |
| `puStack_db4` | local | 3 |
| `pvVar3` | local | 1 |
| `sVar2` | local | 4 |
| `uStack_d60` | local | 16 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145a2dc, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x14680bf, 8) |
| call_arg | callee: (ram, 0x1468063, 8) |
| call_arg | callee: (ram, 0x1467b7c, 8) |
| call_arg | callee: (ram, 0x145be5c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145bf8c, 8) |
| call_arg | callee: (ram, 0x1468032, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x14583ac, 8) |
| call_arg | callee: (ram, 0x1468063, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145a25c, 8) |
| call_arg | callee: (ram, 0x1467fdc, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x145799c, 8) |
| call_arg | callee: (const, 0x8b1c7541, 4) |
| call_arg | callee: (const, 0xf48e8908, 4) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (const, 0x4418b00, 4) |
| call_arg | callee: (ram, 0x145a47c, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_014579cc["FUN_014579cc"]
    FUN_0145a2dc_callee["FUN_0145a2dc"]
    FUN_014579cc -->|"call"| FUN_0145a2dc_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014579cc -->|"call"| FUN_0145c14c_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_014579cc -->|"call"| FUN_01467d9c_callee
    _strlen_callee["_strlen"]
    FUN_014579cc -->|"call"| _strlen_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_014579cc -->|"call"| FUN_01467d9c_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_014579cc -->|"call"| FUN_01467d9c_callee
    _strlen_callee["_strlen"]
    FUN_014579cc -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_014579cc -->|"call"| _strlen_callee
    FUN_014680bf_callee["FUN_014680bf"]
    FUN_014579cc -->|"call"| FUN_014680bf_callee
    FID_conflict__fwprintf_callee["FID_conflict:_fwprintf"]
    FUN_014579cc -->|"call"| FID_conflict__fwprintf_callee
    operator_new_callee["operator_new"]
    FUN_014579cc -->|"call"| operator_new_callee
    FUN_0145be5c_callee["FUN_0145be5c"]
    FUN_014579cc -->|"call"| FUN_0145be5c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_014579cc -->|"call"| FUN_0145849c_callee
    FUN_0145bf8c_callee["FUN_0145bf8c"]
    FUN_014579cc -->|"call"| FUN_0145bf8c_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_014579cc -->|"call"| FID_conflict__wprintf_callee
    _strlen_callee["_strlen"]
    FUN_014579cc -->|"call"| _strlen_callee
    FUN_014583ac_callee["FUN_014583ac"]
    FUN_014579cc -->|"call"| FUN_014583ac_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145a2dc` | `—` | `0x145a2dc` | `0x14579db` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14579ec` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14579fc` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x1457a0e` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1457a33` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1457a48` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x1457a57` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x1457a73` | No | No |  |
| `FUN_014680bf` | `—` | `0x14680bf` | `0x1457a8f` | No | No |  |
| `FID_conflict:_fwprintf` | `—` | `0x1468063` | `0x1457ab6` | No | No |  |
| `operator_new` | `—` | `0x1467b7c` | `0x1457ac3` | No | No |  |
| `FUN_0145be5c` | `—` | `0x145be5c` | `0x1457ae0` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1457b22` | No | No |  |
| `FUN_0145bf8c` | `—` | `0x145bf8c` | `0x1457b35` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x1468032` | `0x1457b4e` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x1457b6c` | No | No |  |
| `FUN_014583ac` | `—` | `0x14583ac` | `0x1457b85` | No | No |  |
| `FID_conflict:_fwprintf` | `—` | `0x1468063` | `0x1457b97` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1457bda` | No | No |  |
| `FUN_0145a25c` | `—` | `0x145a25c` | `0x1457bef` | No | No |  |
| `_fclose` | `—` | `0x1467fdc` | `0x1457bfb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1457c34` | Yes | No |  |
| `FUN_0145799c` | `—` | `0x145799c` | `0x1457c48` | No | No |  |
| `(const, 0x8b1c7541, 4)` | `—` | `(const, 0x8b1c7541, 4)` | `0x1457c70` | Yes | No |  |
| `(const, 0xf48e8908, 4)` | `—` | `(const, 0xf48e8908, 4)` | `0x1457c8e` | Yes | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1457c9b` | Yes | No |  |
| `(const, 0x4418b00, 4)` | `—` | `(const, 0x4418b00, 4)` | `0x1457cbc` | Yes | No |  |
| `FUN_0145a47c` | `—` | `0x145a47c` | `0x1457cd2` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1457cff` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1457d13` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1457d23` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1457d37` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1457d47` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1457d59` | No | No |  |
| `(const, 0x3ec96, 4)` | `—` | `(const, 0x3ec96, 4)` | `0x1457d6b` | Yes | No |  |
| `FUN_0145a47c` | `—` | `0x145a47c` | `0x1457d81` | No | No |  |
