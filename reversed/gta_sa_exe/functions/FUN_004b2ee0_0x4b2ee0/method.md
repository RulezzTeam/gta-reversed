# Function: `FUN_004b2ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2ee0` |
| **Signature** | `undefined FUN_004b2ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x4b2ee0\n0x4b2ef4"]
    BB1["Block 1\n0x4b2f44\n0x4b2f4b"]
    BB2["Block 2\n0x4b2ef6\n0x4b2efb"]
    BB3["Block 3\n0x4b2efd\n0x4b2f04"]
    BB4["Block 4\n0x4b2f07\n0x4b2f0c"]
    BB5["Block 5\n0x4b2f44\n0x4b2f4b"]
    BB6["Block 6\n0x4b2f0e\n0x4b2f17"]
    BB7["Block 7\n0x4b2f44\n0x4b2f4b"]
    BB8["Block 8\n0x4b2f19\n0x4b2f20"]
    BB9["Block 9\n0x4b2f44\n0x4b2f4b"]
    BB10["Block 10\n0x4b2f22\n0x4b2f42"]
    BB11["Block 11\n0x4b2f44\n0x4b2f4b"]
    BB12["Block 12\n0x4b2f4e\n0x4b2f62"]
    BB13["Block 13\n0x4b2f68\n0x4b2f73"]
    BB14["Block 14\n0x4b2f79\n0x4b2f9b"]
    BB15["Block 15\n0x4b2fa1\n0x4b2fae"]
    BB16["Block 16\n0x4b2fb0\n0x4b2fb6"]
    BB17["Block 17\n0x4b2fb8\n0x4b2fc1"]
    BB18["Block 18\n0x4b2fc4\n0x4b2fdc"]
    BB19["Block 19\n0x4b2fe3\n0x4b2fe3"]
    BB20["Block 20\n0x4b2fde\n0x4b2fe1"]
    BB21["Block 21\n0x4b2fe6\n0x4b300c"]
    BB22["Block 22\n0x4b3010\n0x4b302d"]
    BB23["Block 23\n0x4b302f\n0x4b302f"]
    BB24["Block 24\n0x4b3033\n0x4b3038"]
    BB25["Block 25\n0x4b303f\n0x4b303f"]
    BB26["Block 26\n0x4b303a\n0x4b303d"]
    BB27["Block 27\n0x4b3042\n0x4b305b"]
    BB28["Block 28\n0x4b305d\n0x4b305d"]
    BB29["Block 29\n0x4b3061\n0x4b3068"]
    BB30["Block 30\n0x4b306a\n0x4b3075"]
    BB31["Block 31\n0x4b3077\n0x4b307b"]
    BB32["Block 32\n0x4b2fb8\n0x4b2fc1"]
    BB33["Block 33\n0x4b3081\n0x4b3093"]
    BB34["Block 34\n0x4b3095\n0x4b30a1"]
    BB35["Block 35\n0x4b30ee\n0x4b30fa"]
    BB36["Block 36\n0x4b3108\n0x4b3111"]
    BB37["Block 37\n0x4b30fc\n0x4b3102"]
    BB38["Block 38\n0x4b3108\n0x4b3111"]
    BB39["Block 39\n0x4b30a3\n0x4b30ab"]
    BB40["Block 40\n0x4b30b1\n0x4b30b9"]
    BB41["Block 41\n0x4b30bb\n0x4b30bd"]
    BB42["Block 42\n0x4b30bf\n0x4b30c7"]
    BB43["Block 43\n0x4b30c9\n0x4b30cb"]
    BB44["Block 44\n0x4b30cd\n0x4b30eb"]
    BB45["Block 45\n0x4b3108\n0x4b3111"]
    BB46["Block 46\n0x4b3108\n0x4b3111"]
    BB47["Block 47\n0x4b2fb8\n0x4b2fc1"]
    BB48["Block 48\n0x4b3108\n0x4b3111"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB33
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB33
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB33
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB47
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB22
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB47
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB48
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB39
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB48
    BB37 -->|"branch false"| BB47
    BB37 -->|"branch true"| BB48
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB48
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b2ee0 | 0x4b2ef4 | 0 | 2 |
| 1 | 0x4b2f44 | 0x4b2f4b | 1 | 0 |
| 2 | 0x4b2ef6 | 0x4b2efb | 1 | 2 |
| 3 | 0x4b2efd | 0x4b2f04 | 1 | 0 |
| 4 | 0x4b2f07 | 0x4b2f0c | 1 | 2 |
| 5 | 0x4b2f44 | 0x4b2f4b | 1 | 0 |
| 6 | 0x4b2f0e | 0x4b2f17 | 1 | 2 |
| 7 | 0x4b2f44 | 0x4b2f4b | 1 | 0 |
| 8 | 0x4b2f19 | 0x4b2f20 | 1 | 2 |
| 9 | 0x4b2f44 | 0x4b2f4b | 1 | 0 |
| 10 | 0x4b2f22 | 0x4b2f42 | 1 | 2 |
| 11 | 0x4b2f44 | 0x4b2f4b | 1 | 0 |
| 12 | 0x4b2f4e | 0x4b2f62 | 1 | 2 |
| 13 | 0x4b2f68 | 0x4b2f73 | 1 | 2 |
| 14 | 0x4b2f79 | 0x4b2f9b | 1 | 2 |
| 15 | 0x4b2fa1 | 0x4b2fae | 1 | 2 |
| 16 | 0x4b2fb0 | 0x4b2fb6 | 1 | 2 |
| 17 | 0x4b2fb8 | 0x4b2fc1 | 1 | 0 |
| 18 | 0x4b2fc4 | 0x4b2fdc | 2 | 2 |
| 19 | 0x4b2fe3 | 0x4b2fe3 | 1 | 1 |
| 20 | 0x4b2fde | 0x4b2fe1 | 1 | 1 |
| 21 | 0x4b2fe6 | 0x4b300c | 2 | 1 |
| 22 | 0x4b3010 | 0x4b302d | 2 | 2 |
| 23 | 0x4b302f | 0x4b302f | 1 | 1 |
| 24 | 0x4b3033 | 0x4b3038 | 2 | 2 |
| 25 | 0x4b303f | 0x4b303f | 1 | 1 |
| 26 | 0x4b303a | 0x4b303d | 1 | 1 |
| 27 | 0x4b3042 | 0x4b305b | 2 | 2 |
| 28 | 0x4b305d | 0x4b305d | 1 | 1 |
| 29 | 0x4b3061 | 0x4b3068 | 2 | 2 |
| 30 | 0x4b306a | 0x4b3075 | 1 | 2 |
| 31 | 0x4b3077 | 0x4b307b | 1 | 2 |
| 32 | 0x4b2fb8 | 0x4b2fc1 | 1 | 0 |
| 33 | 0x4b3081 | 0x4b3093 | 5 | 2 |
| 34 | 0x4b3095 | 0x4b30a1 | 1 | 2 |
| 35 | 0x4b30ee | 0x4b30fa | 1 | 2 |
| 36 | 0x4b3108 | 0x4b3111 | 1 | 0 |
| 37 | 0x4b30fc | 0x4b3102 | 1 | 2 |
| 38 | 0x4b3108 | 0x4b3111 | 1 | 0 |
| 39 | 0x4b30a3 | 0x4b30ab | 1 | 2 |
| 40 | 0x4b30b1 | 0x4b30b9 | 1 | 2 |
| 41 | 0x4b30bb | 0x4b30bd | 1 | 2 |
| 42 | 0x4b30bf | 0x4b30c7 | 2 | 2 |
| 43 | 0x4b30c9 | 0x4b30cb | 1 | 2 |
| 44 | 0x4b30cd | 0x4b30eb | 2 | 0 |
| 45 | 0x4b3108 | 0x4b3111 | 1 | 0 |
| 46 | 0x4b3108 | 0x4b3111 | 1 | 0 |
| 47 | 0x4b2fb8 | 0x4b2fc1 | 2 | 0 |
| 48 | 0x4b3108 | 0x4b3111 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `fVar8` | local | 3 |
| `iStack_48` | local | 4 |
| `iVar2` | local | 2 |
| `iVar3` | local | 4 |
| `iVar4` | local | 5 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 8 |
| `piVar5` | local | 1 |
| `puVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x5f3bc0, 8) |
| call_arg | callee: (ram, 0x5f3ac0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x403d60, 8) |
| call_arg | callee: (ram, 0x5f3660, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x654290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b2ee0["FUN_004b2ee0"]
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b2ee0 -->|"call"| FUN_005e0170_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_004b2ee0 -->|"call"| FUN_0040fdb0_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_004b2ee0 -->|"call"| FUN_006819d0_callee
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_004b2ee0 -->|"call"| FUN_0061a360_callee
    FUN_005f3bc0_callee["FUN_005f3bc0"]
    FUN_004b2ee0 -->|"call"| FUN_005f3bc0_callee
    FUN_005f3ac0_callee["FUN_005f3ac0"]
    FUN_004b2ee0 -->|"call"| FUN_005f3ac0_callee
    FUN_00403d60_callee["FUN_00403d60"]
    FUN_004b2ee0 -->|"call"| FUN_00403d60_callee
    FUN_005f3660_callee["FUN_005f3660"]
    FUN_004b2ee0 -->|"call"| FUN_005f3660_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_004b2ee0 -->|"call"| FUN_0040fdb0_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_004b2ee0 -->|"call"| FUN_0040fdb0_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004b2ee0 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_004b2ee0 --->|"indirect"| None_callee
    FUN_00654290_callee["FUN_00654290"]
    FUN_004b2ee0 -->|"call"| FUN_00654290_callee
    None_callee[""]
    FUN_004b2ee0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b2eed` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x4b2f2d` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x4b2f59` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x4b2f69` | No | No |  |
| `FUN_005f3bc0` | `—` | `0x5f3bc0` | `0x4b2f85` | No | No |  |
| `FUN_005f3ac0` | `—` | `0x5f3ac0` | `0x4b2f91` | No | No |  |
| `FUN_00403d60` | `—` | `0x403d60` | `0x4b2fd2` | No | No |  |
| `FUN_005f3660` | `—` | `0x5f3660` | `0x4b2ff8` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x4b3016` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x4b3044` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x4b308a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b3099` | Yes | No |  |
| `FUN_00654290` | `—` | `0x654290` | `0x4b30dd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b30f2` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85ac3c` | — | — | DATA | No | Yes |
