# Function: `FUN_0072af70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72af70` |
| **Signature** | `undefined FUN_0072af70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x72af70\n0x72af7a"]
    BB1["Block 1\n0x72af80\n0x72afb8"]
    BB2["Block 2\n0x72afba\n0x72afbb"]
    BB3["Block 3\n0x72afbd\n0x72afbd"]
    BB4["Block 4\n0x72afbf\n0x72afbf"]
    BB5["Block 5\n0x72afc0\n0x72afd3"]
    BB6["Block 6\n0x72afd9\n0x72afe0"]
    BB7["Block 7\n0x72afe6\n0x72afed"]
    BB8["Block 8\n0x72aff3\n0x72b004"]
    BB9["Block 9\n0x72b00a\n0x72b010"]
    BB10["Block 10\n0x72b016\n0x72b021"]
    BB11["Block 11\n0x72b023\n0x72b023"]
    BB12["Block 12\n0x72b028\n0x72b036"]
    BB13["Block 13\n0x72b03c\n0x72b050"]
    BB14["Block 14\n0x72b0fb\n0x72b103"]
    BB15["Block 15\n0x72b056\n0x72b0b0"]
    BB16["Block 16\n0x72b0c0\n0x72b0ef"]
    BB17["Block 17\n0x72b0f1\n0x72b0f9"]
    BB18["Block 18\n0x72b110\n0x72b16d"]
    BB19["Block 19\n0x72b16f\n0x72b17a"]
    BB20["Block 20\n0x72b17c\n0x72b190"]
    BB21["Block 21\n0x72b19a\n0x72b29a"]
    BB22["Block 22\n0x72b29d\n0x72b2a0"]
    BB23["Block 23\n0x72b2f3\n0x72b34f"]
    BB24["Block 24\n0x72b2a2\n0x72b2f1"]
    BB25["Block 25\n0x72b355\n0x72b508"]
    BB26["Block 26\n0x72b510\n0x72b512"]
    BB27["Block 27\n0x72b50a\n0x72b50e"]
    BB28["Block 28\n0x72b515\n0x72b519"]
    BB29["Block 29\n0x72b51f\n0x72b52a"]
    BB30["Block 30\n0x72b530\n0x72b5ae"]
    BB31["Block 31\n0x72b5b0\n0x72b5c5"]
    BB32["Block 32\n0x72b5ca\n0x72b614"]
    BB33["Block 33\n0x72b617\n0x72b61d"]
    BB34["Block 34\n0x72b625\n0x72b628"]
    BB0 -->|"branch false"| BB34
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB34
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB34
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB34
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB34
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB34
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB34
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB18
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72af70 | 0x72af7a | 0 | 2 |
| 1 | 0x72af80 | 0x72afb8 | 1 | 2 |
| 2 | 0x72afba | 0x72afbb | 1 | 1 |
| 3 | 0x72afbd | 0x72afbd | 2 | 2 |
| 4 | 0x72afbf | 0x72afbf | 1 | 1 |
| 5 | 0x72afc0 | 0x72afd3 | 2 | 2 |
| 6 | 0x72afd9 | 0x72afe0 | 1 | 2 |
| 7 | 0x72afe6 | 0x72afed | 1 | 2 |
| 8 | 0x72aff3 | 0x72b004 | 1 | 2 |
| 9 | 0x72b00a | 0x72b010 | 1 | 2 |
| 10 | 0x72b016 | 0x72b021 | 1 | 2 |
| 11 | 0x72b023 | 0x72b023 | 1 | 1 |
| 12 | 0x72b028 | 0x72b036 | 2 | 2 |
| 13 | 0x72b03c | 0x72b050 | 1 | 2 |
| 14 | 0x72b0fb | 0x72b103 | 1 | 1 |
| 15 | 0x72b056 | 0x72b0b0 | 1 | 1 |
| 16 | 0x72b0c0 | 0x72b0ef | 2 | 2 |
| 17 | 0x72b0f1 | 0x72b0f9 | 1 | 1 |
| 18 | 0x72b110 | 0x72b16d | 3 | 2 |
| 19 | 0x72b16f | 0x72b17a | 1 | 2 |
| 20 | 0x72b17c | 0x72b190 | 1 | 2 |
| 21 | 0x72b19a | 0x72b29a | 3 | 1 |
| 22 | 0x72b29d | 0x72b2a0 | 2 | 2 |
| 23 | 0x72b2f3 | 0x72b34f | 1 | 1 |
| 24 | 0x72b2a2 | 0x72b2f1 | 1 | 1 |
| 25 | 0x72b355 | 0x72b508 | 2 | 2 |
| 26 | 0x72b510 | 0x72b512 | 1 | 1 |
| 27 | 0x72b50a | 0x72b50e | 1 | 1 |
| 28 | 0x72b515 | 0x72b519 | 2 | 2 |
| 29 | 0x72b51f | 0x72b52a | 1 | 2 |
| 30 | 0x72b530 | 0x72b5ae | 1 | 2 |
| 31 | 0x72b5b0 | 0x72b5c5 | 1 | 1 |
| 32 | 0x72b5ca | 0x72b614 | 2 | 1 |
| 33 | 0x72b617 | 0x72b61d | 2 | 1 |
| 34 | 0x72b625 | 0x72b628 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 2 |
| `fStack_28` | local | 3 |
| `fStack_2c` | local | 3 |
| `fVar1` | local | 4 |
| `fVar19` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar12` | local | 10 |
| `iVar14` | local | 1 |
| `iVar16` | local | 6 |
| `iVar18` | local | 4 |
| `piVar17` | local | 3 |
| `puVar10` | local | 6 |
| `pvVar11` | local | 7 |
| `pvVar5` | local | 1 |
| `pvVar6` | local | 1 |
| `sVar15` | local | 1 |
| `uVar13` | local | 3 |
| `uVar8` | local | 2 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x72ddb0, 8) |
| call_arg | callee: (ram, 0x72ddc0, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0072af70["FUN_0072af70"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_0072af70
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072af70 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072af70 -->|"call"| FUN_00821b40_callee
    FUN_0072ddb0_callee["FUN_0072ddb0"]
    FUN_0072af70 -->|"call"| FUN_0072ddb0_callee
    FUN_0072ddc0_callee["FUN_0072ddc0"]
    FUN_0072af70 -->|"call"| FUN_0072ddc0_callee
    operator_new_callee["operator_new"]
    FUN_0072af70 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0072af70 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0072af70 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0072af70 -->|"call"| operator_new_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072af70 -->|"call"| FUN_00821b40_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_0072af70 -->|"call"| FUN_004082c0_callee
    _rand_callee["_rand"]
    FUN_0072af70 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072af70 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_0072af70 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072af70 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_0072af70 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072af70 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0072af70 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72af98` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72afab` | No | No |  |
| `FUN_0072ddb0` | `—` | `0x72ddb0` | `0x72afd9` | No | No |  |
| `FUN_0072ddc0` | `—` | `0x72ddc0` | `0x72afe6` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x72b05b` | No | Yes | operator_new |
| `operator_new` | `—` | `0x821195` | `0x72b06a` | No | Yes | operator_new |
| `operator_new` | `—` | `0x821195` | `0x72b079` | No | Yes | operator_new |
| `operator_new` | `—` | `0x821195` | `0x72b085` | No | Yes | operator_new |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72b0e0` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x72b180` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72b1a6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72b1d5` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72b1f4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72b224` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72b243` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72b27c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72b28f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72b361` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72b394` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72b3b7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72b3da` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72b4ba` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x72b4e6` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x72b4f2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72b538` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72b545` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72b551` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72b55d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72b56a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72b577` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72b583` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72b58f` | Yes | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x72b5a4` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x72b5bd` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x72b5c5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72b5d4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72b5e1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72b5ed` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72b5fa` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72b606` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72b611` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e126` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb48` | — | FUN_0072af70 | — | READ | Yes | Yes |
