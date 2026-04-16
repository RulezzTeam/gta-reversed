# Function: `thunk_FUN_01564c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x417730` |
| **Signature** | `undefined thunk_FUN_01564c40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01564c40` @ `0x1564c40` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x417730\n0x1564c4e"]
    BB1["Block 1\n0x1564c50\n0x1564c57"]
    BB2["Block 2\n0x1564c58\n0x1564c5f"]
    BB3["Block 3\n0x1564c61\n0x1564c9d"]
    BB4["Block 4\n0x1564ca0\n0x1564cf8"]
    BB5["Block 5\n0x1564e74\n0x1564e7c"]
    BB6["Block 6\n0x1564cfe\n0x1564d03"]
    BB7["Block 7\n0x1564d05\n0x1564d05"]
    BB8["Block 8\n0x1564d07\n0x1564d0d"]
    BB9["Block 9\n0x1564d0f\n0x1564d24"]
    BB10["Block 10\n0x1564d26\n0x1564d2c"]
    BB11["Block 11\n0x1564d2e\n0x1564d43"]
    BB12["Block 12\n0x1564d45\n0x1564d5a"]
    BB13["Block 13\n0x1564e7d\n0x1564e85"]
    BB14["Block 14\n0x1564d60\n0x1564d69"]
    BB15["Block 15\n0x1564d6b\n0x1564d71"]
    BB16["Block 16\n0x1564d73\n0x1564d73"]
    BB17["Block 17\n0x1564d75\n0x1564d7b"]
    BB18["Block 18\n0x1564d7d\n0x1564d92"]
    BB19["Block 19\n0x1564d94\n0x1564d9a"]
    BB20["Block 20\n0x1564d9c\n0x1564db1"]
    BB21["Block 21\n0x1564db3\n0x1564dc8"]
    BB22["Block 22\n0x1564e7d\n0x1564e85"]
    BB23["Block 23\n0x1564dce\n0x1564dd8"]
    BB24["Block 24\n0x1564dda\n0x1564df8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB22
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB8
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x417730 | 0x1564c4e | 0 | 2 |
| 1 | 0x1564c50 | 0x1564c57 | 1 | 0 |
| 2 | 0x1564c58 | 0x1564c5f | 1 | 2 |
| 3 | 0x1564c61 | 0x1564c9d | 1 | 1 |
| 4 | 0x1564ca0 | 0x1564cf8 | 2 | 2 |
| 5 | 0x1564e74 | 0x1564e7c | 1 | 0 |
| 6 | 0x1564cfe | 0x1564d03 | 1 | 2 |
| 7 | 0x1564d05 | 0x1564d05 | 1 | 1 |
| 8 | 0x1564d07 | 0x1564d0d | 2 | 2 |
| 9 | 0x1564d0f | 0x1564d24 | 1 | 2 |
| 10 | 0x1564d26 | 0x1564d2c | 2 | 2 |
| 11 | 0x1564d2e | 0x1564d43 | 1 | 2 |
| 12 | 0x1564d45 | 0x1564d5a | 2 | 2 |
| 13 | 0x1564e7d | 0x1564e85 | 1 | 0 |
| 14 | 0x1564d60 | 0x1564d69 | 3 | 2 |
| 15 | 0x1564d6b | 0x1564d71 | 2 | 2 |
| 16 | 0x1564d73 | 0x1564d73 | 1 | 1 |
| 17 | 0x1564d75 | 0x1564d7b | 2 | 2 |
| 18 | 0x1564d7d | 0x1564d92 | 1 | 2 |
| 19 | 0x1564d94 | 0x1564d9a | 2 | 2 |
| 20 | 0x1564d9c | 0x1564db1 | 1 | 2 |
| 21 | 0x1564db3 | 0x1564dc8 | 2 | 2 |
| 22 | 0x1564e7d | 0x1564e85 | 1 | 0 |
| 23 | 0x1564dce | 0x1564dd8 | 3 | 2 |
| 24 | 0x1564dda | 0x1564df8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar5` | local | 8 |
| `iVar6` | local | 6 |
| `iVar7` | local | 6 |
| `p_Var8` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `psVar1` | local | 1 |
| `uVar3` | local | 2 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | char |
| parameter | param_5 | char |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (ram, 0x821d1e, 8) |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x40ef50, 8) |
| call_arg | callee: (ram, 0x412c70, 8) |
| call_arg | callee: (ram, 0x55e6b0, 8) |
| call_arg | callee: (ram, 0x55e6d0, 8) |
| call_arg | callee: (ram, 0x417470, 8) |
| call_arg | callee: (ram, 0x55e6b0, 8) |
| call_arg | callee: (ram, 0x55e6d0, 8) |
| call_arg | callee: (ram, 0x412c70, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01564c40["thunk_FUN_01564c40"]
    FUN_0056498c_caller["FUN_0056498c"]
    FUN_0056498c_caller --> thunk_FUN_01564c40
    FUN_005f2f00_caller["FUN_005f2f00"]
    FUN_005f2f00_caller --> thunk_FUN_01564c40
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_01564c40 -->|"call"| FUN_00cb73e0_callee
    _atexit_callee["_atexit"]
    thunk_FUN_01564c40 -->|"call"| _atexit_callee
    FUN_0059b920_callee["FUN_0059b920"]
    thunk_FUN_01564c40 -->|"call"| FUN_0059b920_callee
    FUN_0059c890_callee["FUN_0059c890"]
    thunk_FUN_01564c40 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    thunk_FUN_01564c40 -->|"call"| FUN_0059c890_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    thunk_FUN_01564c40 -->|"call"| thunk_FUN_015611b0_callee
    FUN_00412c70_callee["FUN_00412c70"]
    thunk_FUN_01564c40 -->|"call"| FUN_00412c70_callee
    FUN_0055e6b0_callee["FUN_0055e6b0"]
    thunk_FUN_01564c40 -->|"call"| FUN_0055e6b0_callee
    FUN_0055e6d0_callee["FUN_0055e6d0"]
    thunk_FUN_01564c40 -->|"call"| FUN_0055e6d0_callee
    FUN_00417470_callee["FUN_00417470"]
    thunk_FUN_01564c40 -->|"call"| FUN_00417470_callee
    FUN_0055e6b0_callee["FUN_0055e6b0"]
    thunk_FUN_01564c40 -->|"call"| FUN_0055e6b0_callee
    FUN_0055e6d0_callee["FUN_0055e6d0"]
    thunk_FUN_01564c40 -->|"call"| FUN_0055e6d0_callee
    FUN_00412c70_callee["FUN_00412c70"]
    thunk_FUN_01564c40 -->|"call"| FUN_00412c70_callee
    None_callee[""]
    thunk_FUN_01564c40 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01564c40 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056498c` | `—` | `0x56498c` |
| `FUN_005f2f00` | `—` | `0x5f2f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x1564c8a` | No | No |  |
| `_atexit` | `—` | `0x821d1e` | `0x1564c98` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x1564cab` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x1564cc2` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x1564cd6` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x1564ce3` | No | Yes | FUN_015611b0 |
| `FUN_00412c70` | `—` | `0x412c70` | `0x1564cee` | No | No |  |
| `FUN_0055e6b0` | `—` | `0x55e6b0` | `0x1564d1d` | No | No |  |
| `FUN_0055e6d0` | `—` | `0x55e6d0` | `0x1564d3c` | No | No |  |
| `FUN_00417470` | `—` | `0x417470` | `0x1564d50` | No | No |  |
| `FUN_0055e6b0` | `—` | `0x55e6b0` | `0x1564d8b` | No | No |  |
| `FUN_0055e6d0` | `—` | `0x55e6d0` | `0x1564daa` | No | No |  |
| `FUN_00412c70` | `—` | `0x412c70` | `0x1564dbe` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1564ded` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1564ded` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5649f1` | FUN_0056498c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2f52` | FUN_005f2f00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1564c40` | FUN_01564c40 | thunk_FUN_01564c40 | — | UNCONDITIONAL_JUMP | No | Yes |
