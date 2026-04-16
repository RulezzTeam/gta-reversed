# Function: `FUN_00417950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x417950` |
| **Signature** | `undefined FUN_00417950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x417950\n0x41795a"]
    BB1["Block 1\n0x41795c\n0x417981"]
    BB2["Block 2\n0x417984\n0x41798f"]
    BB3["Block 3\n0x417999\n0x4179f2"]
    BB4["Block 4\n0x4179f8\n0x417a0b"]
    BB5["Block 5\n0x417a0d\n0x417a0d"]
    BB6["Block 6\n0x417a10\n0x417a16"]
    BB7["Block 7\n0x417a18\n0x417a2d"]
    BB8["Block 8\n0x417a2f\n0x417a35"]
    BB9["Block 9\n0x417a37\n0x417a4c"]
    BB10["Block 10\n0x417a4e\n0x417a64"]
    BB11["Block 11\n0x417a67\n0x417a70"]
    BB12["Block 12\n0x417a72\n0x417a78"]
    BB13["Block 13\n0x417a7a\n0x417a7c"]
    BB14["Block 14\n0x417a80\n0x417a86"]
    BB15["Block 15\n0x417a88\n0x417a9d"]
    BB16["Block 16\n0x417a9f\n0x417aa5"]
    BB17["Block 17\n0x417aa7\n0x417abc"]
    BB18["Block 18\n0x417abe\n0x417ad4"]
    BB19["Block 19\n0x417ad7\n0x417ae1"]
    BB20["Block 20\n0x417ae3\n0x417af2"]
    BB21["Block 21\n0x417af8\n0x417afa"]
    BB22["Block 22\n0x417b00\n0x417b06"]
    BB23["Block 23\n0x417b08\n0x417b1d"]
    BB24["Block 24\n0x417b1f\n0x417b25"]
    BB25["Block 25\n0x417b27\n0x417b3c"]
    BB26["Block 26\n0x417b3e\n0x417b66"]
    BB27["Block 27\n0x417b68\n0x417b68"]
    BB28["Block 28\n0x417b6e\n0x417b78"]
    BB29["Block 29\n0x417b7a\n0x417b8a"]
    BB30["Block 30\n0x417be1\n0x417bea"]
    BB31["Block 31\n0x417b8c\n0x417be0"]
    BB32["Block 32\n0x417991\n0x417998"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB32
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB14
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB22
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x417950 | 0x41795a | 0 | 2 |
| 1 | 0x41795c | 0x417981 | 1 | 1 |
| 2 | 0x417984 | 0x41798f | 2 | 2 |
| 3 | 0x417999 | 0x4179f2 | 1 | 2 |
| 4 | 0x4179f8 | 0x417a0b | 1 | 2 |
| 5 | 0x417a0d | 0x417a0d | 1 | 1 |
| 6 | 0x417a10 | 0x417a16 | 2 | 2 |
| 7 | 0x417a18 | 0x417a2d | 1 | 2 |
| 8 | 0x417a2f | 0x417a35 | 2 | 2 |
| 9 | 0x417a37 | 0x417a4c | 1 | 2 |
| 10 | 0x417a4e | 0x417a64 | 2 | 1 |
| 11 | 0x417a67 | 0x417a70 | 3 | 2 |
| 12 | 0x417a72 | 0x417a78 | 2 | 2 |
| 13 | 0x417a7a | 0x417a7c | 1 | 1 |
| 14 | 0x417a80 | 0x417a86 | 2 | 2 |
| 15 | 0x417a88 | 0x417a9d | 1 | 2 |
| 16 | 0x417a9f | 0x417aa5 | 2 | 2 |
| 17 | 0x417aa7 | 0x417abc | 1 | 2 |
| 18 | 0x417abe | 0x417ad4 | 2 | 1 |
| 19 | 0x417ad7 | 0x417ae1 | 3 | 2 |
| 20 | 0x417ae3 | 0x417af2 | 2 | 2 |
| 21 | 0x417af8 | 0x417afa | 1 | 1 |
| 22 | 0x417b00 | 0x417b06 | 2 | 2 |
| 23 | 0x417b08 | 0x417b1d | 1 | 2 |
| 24 | 0x417b1f | 0x417b25 | 2 | 2 |
| 25 | 0x417b27 | 0x417b3c | 1 | 2 |
| 26 | 0x417b3e | 0x417b66 | 2 | 2 |
| 27 | 0x417b68 | 0x417b68 | 1 | 1 |
| 28 | 0x417b6e | 0x417b78 | 4 | 2 |
| 29 | 0x417b7a | 0x417b8a | 2 | 2 |
| 30 | 0x417be1 | 0x417bea | 2 | 0 |
| 31 | 0x417b8c | 0x417be0 | 1 | 0 |
| 32 | 0x417991 | 0x417998 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 8 |
| `iVar8` | local | 10 |
| `iVar9` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 36 |
| `param_4` | param | 35 |
| `param_5` | param | 35 |
| `param_6` | param | 35 |
| `param_7` | param | 35 |
| `pfVar3` | local | 1 |
| `psVar1` | local | 1 |
| `puVar2` | local | 1 |
| `puVar7` | local | 2 |
| `uVar5` | local | 2 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | float |
| parameter | param_6 | char |
| parameter | param_5 | float * |
| parameter | param_7 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821d1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x412c70, 8) |
| call_arg | callee: (ram, 0x55e6b0, 8) |
| call_arg | callee: (ram, 0x55e6d0, 8) |
| call_arg | callee: (ram, 0x412aa0, 8) |
| call_arg | callee: (ram, 0x55e6b0, 8) |
| call_arg | callee: (ram, 0x55e6d0, 8) |
| call_arg | callee: (ram, 0x413100, 8) |
| call_arg | callee: (ram, 0x416330, 8) |
| call_arg | callee: (ram, 0x55e6b0, 8) |
| call_arg | callee: (ram, 0x55e6d0, 8) |
| call_arg | callee: (ram, 0x4140f0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x1000024a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000024e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00417950["FUN_00417950"]
    FUN_00566ee0_caller["FUN_00566ee0"]
    FUN_00566ee0_caller --> FUN_00417950
    _atexit_callee["_atexit"]
    FUN_00417950 -->|"call"| _atexit_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_00417950 -->|"call"| FUN_0059b920_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00417950 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00417950 -->|"call"| FUN_0059c890_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_00417950 -->|"call"| thunk_FUN_015611b0_callee
    FUN_00412c70_callee["FUN_00412c70"]
    FUN_00417950 -->|"call"| FUN_00412c70_callee
    FUN_0055e6b0_callee["FUN_0055e6b0"]
    FUN_00417950 -->|"call"| FUN_0055e6b0_callee
    FUN_0055e6d0_callee["FUN_0055e6d0"]
    FUN_00417950 -->|"call"| FUN_0055e6d0_callee
    FUN_00412aa0_callee["FUN_00412aa0"]
    FUN_00417950 -->|"call"| FUN_00412aa0_callee
    FUN_0055e6b0_callee["FUN_0055e6b0"]
    FUN_00417950 -->|"call"| FUN_0055e6b0_callee
    FUN_0055e6d0_callee["FUN_0055e6d0"]
    FUN_00417950 -->|"call"| FUN_0055e6d0_callee
    FUN_00413100_callee["FUN_00413100"]
    FUN_00417950 -->|"call"| FUN_00413100_callee
    FUN_00416330_callee["FUN_00416330"]
    FUN_00417950 -->|"call"| FUN_00416330_callee
    FUN_0055e6b0_callee["FUN_0055e6b0"]
    FUN_00417950 -->|"call"| FUN_0055e6b0_callee
    FUN_0055e6d0_callee["FUN_0055e6d0"]
    FUN_00417950 -->|"call"| FUN_0055e6d0_callee
    FUN_004140f0_callee["FUN_004140f0"]
    FUN_00417950 -->|"call"| FUN_004140f0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00417950 -->|"call"| FUN_0059c890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00566ee0` | `—` | `0x566ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_atexit` | `—` | `0x821d1e` | `0x41797c` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x4179a5` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x4179bc` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x4179d0` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x4179dd` | No | Yes | FUN_015611b0 |
| `FUN_00412c70` | `—` | `0x412c70` | `0x4179e8` | No | No |  |
| `FUN_0055e6b0` | `—` | `0x55e6b0` | `0x417a26` | No | No |  |
| `FUN_0055e6d0` | `—` | `0x55e6d0` | `0x417a45` | No | No |  |
| `FUN_00412aa0` | `—` | `0x412aa0` | `0x417a5f` | No | No |  |
| `FUN_0055e6b0` | `—` | `0x55e6b0` | `0x417a96` | No | No |  |
| `FUN_0055e6d0` | `—` | `0x55e6d0` | `0x417ab5` | No | No |  |
| `FUN_00413100` | `—` | `0x413100` | `0x417acf` | No | No |  |
| `FUN_00416330` | `—` | `0x416330` | `0x417ae4` | No | No |  |
| `FUN_0055e6b0` | `—` | `0x55e6b0` | `0x417b16` | No | No |  |
| `FUN_0055e6d0` | `—` | `0x55e6d0` | `0x417b35` | No | No |  |
| `FUN_004140f0` | `—` | `0x4140f0` | `0x417b5c` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x417b97` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x417bb8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5671da` | FUN_00566ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5672dc` | FUN_00566ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9659f8` | — | FUN_00417950 | — | READ | Yes | Yes |
