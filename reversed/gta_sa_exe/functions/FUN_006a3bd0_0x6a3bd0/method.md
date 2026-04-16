# Function: `FUN_006a3bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a3bd0` |
| **Signature** | `undefined FUN_006a3bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3bd0\n0x6a3c0d"]
    BB1["Block 1\n0x6a3c0f\n0x6a3c44"]
    BB2["Block 2\n0x6a3c46\n0x6a3c53"]
    BB3["Block 3\n0x6a3c55\n0x6a3c55"]
    BB4["Block 4\n0x6a3c57\n0x6a3c66"]
    BB5["Block 5\n0x6a3c68\n0x6a3c91"]
    BB6["Block 6\n0x6a3c93\n0x6a3cc8"]
    BB7["Block 7\n0x6a3cca\n0x6a3cd7"]
    BB8["Block 8\n0x6a3cd9\n0x6a3cd9"]
    BB9["Block 9\n0x6a3cde\n0x6a3ce3"]
    BB10["Block 10\n0x6a3ced\n0x6a3ced"]
    BB11["Block 11\n0x6a3ce5\n0x6a3ceb"]
    BB12["Block 12\n0x6a3cef\n0x6a3cf7"]
    BB13["Block 13\n0x6a3d31\n0x6a3d4f"]
    BB14["Block 14\n0x6a3d51\n0x6a3d53"]
    BB15["Block 15\n0x6a3d55\n0x6a3d60"]
    BB16["Block 16\n0x6a3d62\n0x6a3d70"]
    BB17["Block 17\n0x6a3d72\n0x6a3d74"]
    BB18["Block 18\n0x6a3cf9\n0x6a3cfb"]
    BB19["Block 19\n0x6a3cfd\n0x6a3cff"]
    BB20["Block 20\n0x6a3d01\n0x6a3d20"]
    BB21["Block 21\n0x6a3d22\n0x6a3d2b"]
    BB22["Block 22\n0x6a3d76\n0x6a3d7c"]
    BB23["Block 23\n0x6a3d81\n0x6a3d90"]
    BB24["Block 24\n0x6a3d96\n0x6a3d9e"]
    BB25["Block 25\n0x6a3da0\n0x6a3da2"]
    BB26["Block 26\n0x6a3da4\n0x6a3da6"]
    BB27["Block 27\n0x6a3da8\n0x6a3dc7"]
    BB28["Block 28\n0x6a3dcd\n0x6a3de7"]
    BB29["Block 29\n0x6a3dee\n0x6a3e0c"]
    BB30["Block 30\n0x6a3e0e\n0x6a3e14"]
    BB31["Block 31\n0x6a3e16\n0x6a3e27"]
    BB32["Block 32\n0x6a3e2a\n0x6a3e38"]
    BB33["Block 33\n0x6a3e3a\n0x6a3e40"]
    BB34["Block 34\n0x6a3e42\n0x6a3e48"]
    BB35["Block 35\n0x6a3e4d\n0x6a3e53"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB23
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB23
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a3bd0 | 0x6a3c0d | 0 | 2 |
| 1 | 0x6a3c0f | 0x6a3c44 | 1 | 2 |
| 2 | 0x6a3c46 | 0x6a3c53 | 1 | 2 |
| 3 | 0x6a3c55 | 0x6a3c55 | 1 | 1 |
| 4 | 0x6a3c57 | 0x6a3c66 | 4 | 2 |
| 5 | 0x6a3c68 | 0x6a3c91 | 1 | 2 |
| 6 | 0x6a3c93 | 0x6a3cc8 | 1 | 2 |
| 7 | 0x6a3cca | 0x6a3cd7 | 1 | 2 |
| 8 | 0x6a3cd9 | 0x6a3cd9 | 1 | 1 |
| 9 | 0x6a3cde | 0x6a3ce3 | 5 | 2 |
| 10 | 0x6a3ced | 0x6a3ced | 1 | 1 |
| 11 | 0x6a3ce5 | 0x6a3ceb | 1 | 1 |
| 12 | 0x6a3cef | 0x6a3cf7 | 2 | 2 |
| 13 | 0x6a3d31 | 0x6a3d4f | 1 | 2 |
| 14 | 0x6a3d51 | 0x6a3d53 | 1 | 2 |
| 15 | 0x6a3d55 | 0x6a3d60 | 1 | 1 |
| 16 | 0x6a3d62 | 0x6a3d70 | 2 | 2 |
| 17 | 0x6a3d72 | 0x6a3d74 | 1 | 2 |
| 18 | 0x6a3cf9 | 0x6a3cfb | 1 | 2 |
| 19 | 0x6a3cfd | 0x6a3cff | 1 | 2 |
| 20 | 0x6a3d01 | 0x6a3d20 | 1 | 2 |
| 21 | 0x6a3d22 | 0x6a3d2b | 1 | 1 |
| 22 | 0x6a3d76 | 0x6a3d7c | 2 | 1 |
| 23 | 0x6a3d81 | 0x6a3d90 | 7 | 2 |
| 24 | 0x6a3d96 | 0x6a3d9e | 1 | 2 |
| 25 | 0x6a3da0 | 0x6a3da2 | 1 | 2 |
| 26 | 0x6a3da4 | 0x6a3da6 | 1 | 2 |
| 27 | 0x6a3da8 | 0x6a3dc7 | 1 | 2 |
| 28 | 0x6a3dcd | 0x6a3de7 | 1 | 0 |
| 29 | 0x6a3dee | 0x6a3e0c | 1 | 2 |
| 30 | 0x6a3e0e | 0x6a3e14 | 1 | 2 |
| 31 | 0x6a3e16 | 0x6a3e27 | 1 | 0 |
| 32 | 0x6a3e2a | 0x6a3e38 | 2 | 2 |
| 33 | 0x6a3e3a | 0x6a3e40 | 1 | 2 |
| 34 | 0x6a3e42 | 0x6a3e48 | 1 | 1 |
| 35 | 0x6a3e4d | 0x6a3e53 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `bVar2` | local | 3 |
| `cVar3` | local | 2 |
| `fStack_18` | local | 25 |
| `fStack_24` | local | 24 |
| `fStack_28` | local | 6 |
| `fStack_4` | local | 6 |
| `iVar4` | local | 3 |
| `iVar5` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_10` | local | 25 |
| `uStack_14` | local | 25 |
| `uStack_1c` | local | 24 |
| `uStack_20` | local | 24 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x6eb690, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x6eb690, 8) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4aa910, 8) |
| call_arg | callee: (ram, 0x4aa6c0, 8) |
| call_arg | callee: (ram, 0x4aa900, 8) |
| call_arg | callee: (ram, 0x4aa390, 8) |
| call_arg | callee: (ram, 0x4aa900, 8) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4aa910, 8) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4aa6c0, 8) |
| call_arg | callee: (ram, 0x4aa900, 8) |
| call_arg | callee: (ram, 0x4aa390, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4aa900, 8) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a3bd0["FUN_006a3bd0"]
    FUN_006a3eb3_caller["FUN_006a3eb3"]
    FUN_006a3eb3_caller --> FUN_006a3bd0
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006a3bd0 -->|"call"| FUN_0059c890_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_006a3bd0 -->|"call"| FUN_006eb690_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006a3bd0 -->|"call"| FUN_0059c890_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_006a3bd0 -->|"call"| FUN_006eb690_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_006a3bd0 -->|"call"| FUN_004a9be0_callee
    FUN_004aa910_callee["FUN_004aa910"]
    FUN_006a3bd0 -->|"call"| FUN_004aa910_callee
    FUN_004aa6c0_callee["FUN_004aa6c0"]
    FUN_006a3bd0 -->|"call"| FUN_004aa6c0_callee
    FUN_004aa900_callee["FUN_004aa900"]
    FUN_006a3bd0 -->|"call"| FUN_004aa900_callee
    FUN_004aa390_callee["FUN_004aa390"]
    FUN_006a3bd0 -->|"call"| FUN_004aa390_callee
    FUN_004aa900_callee["FUN_004aa900"]
    FUN_006a3bd0 -->|"call"| FUN_004aa900_callee
    FUN_004aa2f0_callee["FUN_004aa2f0"]
    FUN_006a3bd0 -->|"call"| FUN_004aa2f0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_006a3bd0 -->|"call"| FUN_004a9be0_callee
    FUN_004aa910_callee["FUN_004aa910"]
    FUN_006a3bd0 -->|"call"| FUN_004aa910_callee
    FUN_004aa2f0_callee["FUN_004aa2f0"]
    FUN_006a3bd0 -->|"call"| FUN_004aa2f0_callee
    FUN_004aa6c0_callee["FUN_004aa6c0"]
    FUN_006a3bd0 -->|"call"| FUN_004aa6c0_callee
    FUN_004aa900_callee["FUN_004aa900"]
    FUN_006a3bd0 -->|"call"| FUN_004aa900_callee
    FUN_004aa390_callee["FUN_004aa390"]
    FUN_006a3bd0 -->|"call"| FUN_004aa390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a3eb3` | `—` | `0x6a3eb3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6a3c1d` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x6a3c3a` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6a3ca1` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x6a3cbe` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x6a3d13` | No | No |  |
| `FUN_004aa910` | `—` | `0x4aa910` | `0x6a3d26` | No | No |  |
| `FUN_004aa6c0` | `—` | `0x4aa6c0` | `0x6a3d3d` | No | No |  |
| `FUN_004aa900` | `—` | `0x4aa900` | `0x6a3d48` | No | No |  |
| `FUN_004aa390` | `—` | `0x4aa390` | `0x6a3d5b` | No | No |  |
| `FUN_004aa900` | `—` | `0x4aa900` | `0x6a3d68` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x6a3d7c` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x6a3dba` | No | No |  |
| `FUN_004aa910` | `—` | `0x4aa910` | `0x6a3dd1` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x6a3ddc` | No | No |  |
| `FUN_004aa6c0` | `—` | `0x4aa6c0` | `0x6a3dfa` | No | No |  |
| `FUN_004aa900` | `—` | `0x4aa900` | `0x6a3e05` | No | No |  |
| `FUN_004aa390` | `—` | `0x4aa390` | `0x6a3e1c` | No | No |  |
| `FUN_004aa900` | `—` | `0x4aa900` | `0x6a3e30` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x6a3e48` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a405a` | FUN_006a3eb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a406b` | FUN_006a3eb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a40e1` | FUN_006a3eb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
