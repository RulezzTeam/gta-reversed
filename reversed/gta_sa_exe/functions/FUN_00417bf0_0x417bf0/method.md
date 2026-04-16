# Function: `FUN_00417bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x417bf0` |
| **Signature** | `undefined FUN_00417bf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x417bf0\n0x417bfd"]
    BB1["Block 1\n0x417c06\n0x417c0d"]
    BB2["Block 2\n0x417c0f\n0x417c0f"]
    BB3["Block 3\n0x417c16\n0x417cda"]
    BB4["Block 4\n0x417ce0\n0x417cef"]
    BB5["Block 5\n0x417cf1\n0x417cf1"]
    BB6["Block 6\n0x417cf3\n0x417cf9"]
    BB7["Block 7\n0x417cfb\n0x417d10"]
    BB8["Block 8\n0x417d12\n0x417d2c"]
    BB9["Block 9\n0x417d2f\n0x417d38"]
    BB10["Block 10\n0x417d3a\n0x417d40"]
    BB11["Block 11\n0x417d42\n0x417d42"]
    BB12["Block 12\n0x417d44\n0x417d4a"]
    BB13["Block 13\n0x417d4c\n0x417d61"]
    BB14["Block 14\n0x417d63\n0x417d7d"]
    BB15["Block 15\n0x417d80\n0x417d8a"]
    BB16["Block 16\n0x417d8c\n0x417da2"]
    BB17["Block 17\n0x417da4\n0x417da4"]
    BB18["Block 18\n0x417da6\n0x417dac"]
    BB19["Block 19\n0x417dae\n0x417dc3"]
    BB20["Block 20\n0x417dc5\n0x417def"]
    BB21["Block 21\n0x417df2\n0x417dfc"]
    BB22["Block 22\n0x417dfe\n0x417e0d"]
    BB23["Block 23\n0x417ee9\n0x417ef2"]
    BB24["Block 24\n0x417e13\n0x417e5e"]
    BB25["Block 25\n0x417e60\n0x417e66"]
    BB26["Block 26\n0x417e68\n0x417e7a"]
    BB27["Block 27\n0x417e7b\n0x417e7b"]
    BB28["Block 28\n0x417e7d\n0x417ed2"]
    BB29["Block 29\n0x417ed5\n0x417ee8"]
    BB30["Block 30\n0x417e7b\n0x417e7b"]
    BB31["Block 31\n0x417bff\n0x417c05"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB31
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB18
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"fallthrough"| BB29
    BB30 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x417bf0 | 0x417bfd | 0 | 2 |
| 1 | 0x417c06 | 0x417c0d | 1 | 2 |
| 2 | 0x417c0f | 0x417c0f | 1 | 1 |
| 3 | 0x417c16 | 0x417cda | 2 | 2 |
| 4 | 0x417ce0 | 0x417cef | 1 | 2 |
| 5 | 0x417cf1 | 0x417cf1 | 1 | 1 |
| 6 | 0x417cf3 | 0x417cf9 | 2 | 2 |
| 7 | 0x417cfb | 0x417d10 | 1 | 2 |
| 8 | 0x417d12 | 0x417d2c | 2 | 1 |
| 9 | 0x417d2f | 0x417d38 | 2 | 2 |
| 10 | 0x417d3a | 0x417d40 | 2 | 2 |
| 11 | 0x417d42 | 0x417d42 | 1 | 1 |
| 12 | 0x417d44 | 0x417d4a | 2 | 2 |
| 13 | 0x417d4c | 0x417d61 | 1 | 2 |
| 14 | 0x417d63 | 0x417d7d | 2 | 1 |
| 15 | 0x417d80 | 0x417d8a | 2 | 2 |
| 16 | 0x417d8c | 0x417da2 | 2 | 2 |
| 17 | 0x417da4 | 0x417da4 | 1 | 1 |
| 18 | 0x417da6 | 0x417dac | 2 | 2 |
| 19 | 0x417dae | 0x417dc3 | 1 | 2 |
| 20 | 0x417dc5 | 0x417def | 2 | 1 |
| 21 | 0x417df2 | 0x417dfc | 2 | 2 |
| 22 | 0x417dfe | 0x417e0d | 2 | 2 |
| 23 | 0x417ee9 | 0x417ef2 | 2 | 0 |
| 24 | 0x417e13 | 0x417e5e | 1 | 2 |
| 25 | 0x417e60 | 0x417e66 | 1 | 2 |
| 26 | 0x417e68 | 0x417e7a | 1 | 1 |
| 27 | 0x417e7b | 0x417e7b | 2 | 2 |
| 28 | 0x417e7d | 0x417ed2 | 1 | 1 |
| 29 | 0x417ed5 | 0x417ee8 | 3 | 0 |
| 30 | 0x417e7b | 0x417e7b | 1 | 1 |
| 31 | 0x417bff | 0x417c05 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 3 |
| `fStack_10` | local | 26 |
| `fStack_18` | local | 26 |
| `fStack_1c` | local | 26 |
| `fStack_20` | local | 26 |
| `fStack_8` | local | 26 |
| `fStack_c` | local | 26 |
| `fVar1` | local | 3 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `iVar11` | local | 12 |
| `iVar12` | local | 9 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 28 |
| `param_4` | param | 26 |
| `param_5` | param | 27 |
| `param_6` | param | 26 |
| `param_8` | param | 26 |
| `psVar2` | local | 1 |
| `puVar10` | local | 7 |
| `puVar7` | local | 2 |
| `puVar8` | local | 4 |
| `uVar6` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | float |
| parameter | param_6 | char |
| parameter | param_5 | float * |
| parameter | param_8 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x412c70, 8) |
| call_arg | callee: (ram, 0x55e6b0, 8) |
| call_arg | callee: (ram, 0x412aa0, 8) |
| call_arg | callee: (ram, 0x55e6b0, 8) |
| call_arg | callee: (ram, 0x413100, 8) |
| call_arg | callee: (ram, 0x416330, 8) |
| call_arg | callee: (ram, 0x55e6b0, 8) |
| call_arg | callee: (ram, 0x4140f0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x100005c8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x100005cc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00417bf0["FUN_00417bf0"]
    FUN_005632b0_caller["FUN_005632b0"]
    FUN_005632b0_caller --> FUN_00417bf0
    FUN_00412c70_callee["FUN_00412c70"]
    FUN_00417bf0 -->|"call"| FUN_00412c70_callee
    FUN_0055e6b0_callee["FUN_0055e6b0"]
    FUN_00417bf0 -->|"call"| FUN_0055e6b0_callee
    FUN_00412aa0_callee["FUN_00412aa0"]
    FUN_00417bf0 -->|"call"| FUN_00412aa0_callee
    FUN_0055e6b0_callee["FUN_0055e6b0"]
    FUN_00417bf0 -->|"call"| FUN_0055e6b0_callee
    FUN_00413100_callee["FUN_00413100"]
    FUN_00417bf0 -->|"call"| FUN_00413100_callee
    FUN_00416330_callee["FUN_00416330"]
    FUN_00417bf0 -->|"call"| FUN_00416330_callee
    FUN_0055e6b0_callee["FUN_0055e6b0"]
    FUN_00417bf0 -->|"call"| FUN_0055e6b0_callee
    FUN_004140f0_callee["FUN_004140f0"]
    FUN_00417bf0 -->|"call"| FUN_004140f0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00417bf0 -->|"call"| FUN_0059c890_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00417bf0 -->|"call"| FUN_0059c790_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00417bf0 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00417bf0 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00417bf0 -->|"call"| FUN_0059c890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005632b0` | `—` | `0x5632b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00412c70` | `—` | `0x412c70` | `0x417cd0` | No | No |  |
| `FUN_0055e6b0` | `—` | `0x55e6b0` | `0x417d09` | No | No |  |
| `FUN_00412aa0` | `—` | `0x412aa0` | `0x417d27` | No | No |  |
| `FUN_0055e6b0` | `—` | `0x55e6b0` | `0x417d5a` | No | No |  |
| `FUN_00413100` | `—` | `0x413100` | `0x417d78` | No | No |  |
| `FUN_00416330` | `—` | `0x416330` | `0x417d8d` | No | No |  |
| `FUN_0055e6b0` | `—` | `0x55e6b0` | `0x417dbc` | No | No |  |
| `FUN_004140f0` | `—` | `0x4140f0` | `0x417dea` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x417e1e` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x417e3f` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x417e7d` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x417e9e` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x417ebd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x563332` | FUN_005632b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
