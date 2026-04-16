# Function: `__handle_exc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1161dd6` |
| **Signature** | `undefined __handle_exc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __handle_exc

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x1161dd6\n0x1161dee"]
    BB1["Block 1\n0x1161df0\n0x1161df3"]
    BB2["Block 2\n0x1161df5\n0x1161dff"]
    BB3["Block 3\n0x1161e04\n0x1161e06"]
    BB4["Block 4\n0x1161e08\n0x1161e0c"]
    BB5["Block 5\n0x1161e0e\n0x1161e19"]
    BB6["Block 6\n0x1161e1e\n0x1161e20"]
    BB7["Block 7\n0x1161e26\n0x1161e2a"]
    BB8["Block 8\n0x1161efe\n0x1161f00"]
    BB9["Block 9\n0x1161f06\n0x1161f0a"]
    BB10["Block 10\n0x1161f10\n0x1161f2b"]
    BB11["Block 11\n0x1161f31\n0x1161f59"]
    BB12["Block 12\n0x1161f65\n0x1161f8e"]
    BB13["Block 13\n0x1161f90\n0x1161f90"]
    BB14["Block 14\n0x1161f92\n0x1161f95"]
    BB15["Block 15\n0x1161f97\n0x1161f99"]
    BB16["Block 16\n0x1161f9b\n0x1161f9b"]
    BB17["Block 17\n0x1161f9d\n0x1161fa3"]
    BB18["Block 18\n0x1161fa5\n0x1161fa5"]
    BB19["Block 19\n0x1161fa9\n0x1161fad"]
    BB20["Block 20\n0x1161faf\n0x1161fb1"]
    BB21["Block 21\n0x1161fb3\n0x1161fb6"]
    BB22["Block 22\n0x1161f5b\n0x1161f63"]
    BB23["Block 23\n0x1161fbb\n0x1161fc0"]
    BB24["Block 24\n0x1161fc4\n0x1161fc7"]
    BB25["Block 25\n0x1161fc9\n0x1161fd0"]
    BB26["Block 26\n0x1161fd1\n0x1161fd5"]
    BB27["Block 27\n0x1161e30\n0x1161e42"]
    BB28["Block 28\n0x1161ed4\n0x1161eea"]
    BB29["Block 29\n0x1161eec\n0x1161eec"]
    BB30["Block 30\n0x1161e48\n0x1161e4d"]
    BB31["Block 31\n0x1161eaa\n0x1161eba"]
    BB32["Block 32\n0x1161ec4\n0x1161eca"]
    BB33["Block 33\n0x1161e4f\n0x1161e54"]
    BB34["Block 34\n0x1161e80\n0x1161e90"]
    BB35["Block 35\n0x1161e9a\n0x1161ea0"]
    BB36["Block 36\n0x1161e56\n0x1161e58"]
    BB37["Block 37\n0x1161e5e\n0x1161e74"]
    BB38["Block 38\n0x1161e76\n0x1161e76"]
    BB39["Block 39\n0x1161ef4\n0x1161ef4"]
    BB40["Block 40\n0x1161ef6\n0x1161ef9"]
    BB41["Block 41\n0x1161fd8\n0x1161fdc"]
    BB42["Block 42\n0x1161fde\n0x1161fe2"]
    BB43["Block 43\n0x1161fe4\n0x1161fec"]
    BB44["Block 44\n0x1161fef\n0x1161ff9"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB41
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB41
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB27
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB41
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB41
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB22
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB14
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB41
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB39
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1161dd6 | 0x1161dee | 0 | 2 |
| 1 | 0x1161df0 | 0x1161df3 | 1 | 2 |
| 2 | 0x1161df5 | 0x1161dff | 1 | 1 |
| 3 | 0x1161e04 | 0x1161e06 | 2 | 2 |
| 4 | 0x1161e08 | 0x1161e0c | 1 | 2 |
| 5 | 0x1161e0e | 0x1161e19 | 1 | 1 |
| 6 | 0x1161e1e | 0x1161e20 | 2 | 2 |
| 7 | 0x1161e26 | 0x1161e2a | 1 | 2 |
| 8 | 0x1161efe | 0x1161f00 | 2 | 2 |
| 9 | 0x1161f06 | 0x1161f0a | 1 | 2 |
| 10 | 0x1161f10 | 0x1161f2b | 1 | 2 |
| 11 | 0x1161f31 | 0x1161f59 | 1 | 2 |
| 12 | 0x1161f65 | 0x1161f8e | 1 | 2 |
| 13 | 0x1161f90 | 0x1161f90 | 1 | 1 |
| 14 | 0x1161f92 | 0x1161f95 | 2 | 2 |
| 15 | 0x1161f97 | 0x1161f99 | 1 | 2 |
| 16 | 0x1161f9b | 0x1161f9b | 1 | 1 |
| 17 | 0x1161f9d | 0x1161fa3 | 3 | 2 |
| 18 | 0x1161fa5 | 0x1161fa5 | 1 | 1 |
| 19 | 0x1161fa9 | 0x1161fad | 2 | 2 |
| 20 | 0x1161faf | 0x1161fb1 | 2 | 2 |
| 21 | 0x1161fb3 | 0x1161fb6 | 1 | 1 |
| 22 | 0x1161f5b | 0x1161f63 | 1 | 1 |
| 23 | 0x1161fbb | 0x1161fc0 | 3 | 1 |
| 24 | 0x1161fc4 | 0x1161fc7 | 2 | 2 |
| 25 | 0x1161fc9 | 0x1161fd0 | 1 | 1 |
| 26 | 0x1161fd1 | 0x1161fd5 | 2 | 1 |
| 27 | 0x1161e30 | 0x1161e42 | 1 | 2 |
| 28 | 0x1161ed4 | 0x1161eea | 1 | 2 |
| 29 | 0x1161eec | 0x1161eec | 1 | 1 |
| 30 | 0x1161e48 | 0x1161e4d | 1 | 2 |
| 31 | 0x1161eaa | 0x1161eba | 1 | 2 |
| 32 | 0x1161ec4 | 0x1161eca | 1 | 1 |
| 33 | 0x1161e4f | 0x1161e54 | 1 | 2 |
| 34 | 0x1161e80 | 0x1161e90 | 1 | 2 |
| 35 | 0x1161e9a | 0x1161ea0 | 1 | 1 |
| 36 | 0x1161e56 | 0x1161e58 | 1 | 2 |
| 37 | 0x1161e5e | 0x1161e74 | 1 | 2 |
| 38 | 0x1161e76 | 0x1161e76 | 1 | 1 |
| 39 | 0x1161ef4 | 0x1161ef4 | 8 | 1 |
| 40 | 0x1161ef6 | 0x1161ef9 | 2 | 1 |
| 41 | 0x1161fd8 | 0x1161fdc | 6 | 2 |
| 42 | 0x1161fde | 0x1161fe2 | 1 | 2 |
| 43 | 0x1161fe4 | 0x1161fec | 1 | 1 |
| 44 | 0x1161fef | 0x1161ff9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `bVar4` | local | 10 |
| `dVar1` | local | 9 |
| `fVar5` | local | 1 |
| `iStack_c` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_14` | local | 7 |
| `uStack_8` | local | 15 |
| `uVar3` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | double * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1162373, 8) |
| call_arg | callee: (ram, 0x1162373, 8) |
| call_arg | callee: (ram, 0x1162373, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x116227c, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x1162373, 8) |
| call_arg | callee: (ram, 0x1162373, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    __handle_exc["__handle_exc"]
    __87except_caller["__87except"]
    __87except_caller --> __handle_exc
    __except1_caller["__except1"]
    __except1_caller --> __handle_exc
    FUN_01162373_callee["FUN_01162373"]
    __handle_exc -->|"call"| FUN_01162373_callee
    FUN_01162373_callee["FUN_01162373"]
    __handle_exc -->|"call"| FUN_01162373_callee
    FUN_01162373_callee["FUN_01162373"]
    __handle_exc -->|"call"| FUN_01162373_callee
    __decomp_callee["__decomp"]
    __handle_exc -->|"call"| __decomp_callee
    FUN_01162373_callee["FUN_01162373"]
    __handle_exc -->|"call"| FUN_01162373_callee
    FUN_01162373_callee["FUN_01162373"]
    __handle_exc -->|"call"| FUN_01162373_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__87except` | `—` | `0x11647b1` |
| `__except1` | `—` | `0x116213f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01162373` | `—` | `0x1162373` | `0x1161df6` | No | No |  |
| `FUN_01162373` | `—` | `0x1162373` | `0x1161e10` | No | No |  |
| `FUN_01162373` | `—` | `0x1162373` | `0x1161e32` | No | No |  |
| `__decomp` | `—` | `0x116227c` | `0x1161f3c` | No | No |  |
| `FUN_01162373` | `—` | `0x1162373` | `0x1161fcb` | No | No |  |
| `FUN_01162373` | `—` | `0x1162373` | `0x1161fe6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1164812` | __87except | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1162161` | __except1 | — | UNCONDITIONAL_CALL | Yes | Yes |
