# Function: `FUN_0049bbe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49bbe0` |
| **Signature** | `undefined FUN_0049bbe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x49bbe0\n0x49bbf8"]
    BB1["Block 1\n0x49bbfe\n0x49bc05"]
    BB2["Block 2\n0x49bc07\n0x49bc0f"]
    BB3["Block 3\n0x49bc11\n0x49bc32"]
    BB4["Block 4\n0x49bc8e\n0x49bcaf"]
    BB5["Block 5\n0x49bcb1\n0x49bcb8"]
    BB6["Block 6\n0x49bcbb\n0x49bcc6"]
    BB7["Block 7\n0x49bcc6\n0x49bcc6"]
    BB8["Block 8\n0x49bcd0\n0x49bcd5"]
    BB9["Block 9\n0x49bcdb\n0x49bcdd"]
    BB10["Block 10\n0x49bce3\n0x49bce6"]
    BB11["Block 11\n0x49bce8\n0x49bcec"]
    BB12["Block 12\n0x49bcee\n0x49bcf2"]
    BB13["Block 13\n0x49bcf8\n0x49bd12"]
    BB14["Block 14\n0x49bd14\n0x49bd14"]
    BB15["Block 15\n0x49bd14\n0x49bd14"]
    BB16["Block 16\n0x49bd16\n0x49bd16"]
    BB17["Block 17\n0x49bd49\n0x49bd55"]
    BB18["Block 18\n0x49bd57\n0x49bd57"]
    BB19["Block 19\n0x49bd57\n0x49bd57"]
    BB20["Block 20\n0x49bd59\n0x49bd59"]
    BB21["Block 21\n0x49bd5b\n0x49bd80"]
    BB22["Block 22\n0x49bd82\n0x49bd97"]
    BB23["Block 23\n0x49bd99\n0x49bda6"]
    BB24["Block 24\n0x49bd18\n0x49bd2a"]
    BB25["Block 25\n0x49bd30\n0x49bd38"]
    BB26["Block 26\n0x49bd3a\n0x49bd47"]
    BB27["Block 27\n0x49bdab\n0x49bdb6"]
    BB28["Block 28\n0x49bdbc\n0x49bdcb"]
    BB29["Block 29\n0x49bc34\n0x49bc3b"]
    BB30["Block 30\n0x49bc3d\n0x49bc4b"]
    BB31["Block 31\n0x49bc50\n0x49bc52"]
    BB32["Block 32\n0x49bc54\n0x49bc5b"]
    BB33["Block 33\n0x49bc5d\n0x49bc63"]
    BB34["Block 34\n0x49bc65\n0x49bc65"]
    BB35["Block 35\n0x49bc68\n0x49bc70"]
    BB36["Block 36\n0x49bc72\n0x49bc79"]
    BB37["Block 37\n0x49bc7a\n0x49bc7e"]
    BB38["Block 38\n0x49bc89\n0x49bc8d"]
    BB0 -->|"branch false"| BB38
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB29
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB28
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB28
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB24
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB7
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB32
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49bbe0 | 0x49bbf8 | 0 | 2 |
| 1 | 0x49bbfe | 0x49bc05 | 1 | 1 |
| 2 | 0x49bc07 | 0x49bc0f | 2 | 2 |
| 3 | 0x49bc11 | 0x49bc32 | 1 | 2 |
| 4 | 0x49bc8e | 0x49bcaf | 1 | 2 |
| 5 | 0x49bcb1 | 0x49bcb8 | 1 | 1 |
| 6 | 0x49bcbb | 0x49bcc6 | 2 | 1 |
| 7 | 0x49bcc6 | 0x49bcc6 | 2 | 2 |
| 8 | 0x49bcd0 | 0x49bcd5 | 1 | 2 |
| 9 | 0x49bcdb | 0x49bcdd | 1 | 2 |
| 10 | 0x49bce3 | 0x49bce6 | 1 | 2 |
| 11 | 0x49bce8 | 0x49bcec | 1 | 2 |
| 12 | 0x49bcee | 0x49bcf2 | 1 | 2 |
| 13 | 0x49bcf8 | 0x49bd12 | 3 | 1 |
| 14 | 0x49bd14 | 0x49bd14 | 2 | 2 |
| 15 | 0x49bd14 | 0x49bd14 | 1 | 2 |
| 16 | 0x49bd16 | 0x49bd16 | 2 | 2 |
| 17 | 0x49bd49 | 0x49bd55 | 1 | 1 |
| 18 | 0x49bd57 | 0x49bd57 | 2 | 2 |
| 19 | 0x49bd57 | 0x49bd57 | 1 | 2 |
| 20 | 0x49bd59 | 0x49bd59 | 2 | 2 |
| 21 | 0x49bd5b | 0x49bd80 | 1 | 2 |
| 22 | 0x49bd82 | 0x49bd97 | 1 | 2 |
| 23 | 0x49bd99 | 0x49bda6 | 2 | 1 |
| 24 | 0x49bd18 | 0x49bd2a | 1 | 1 |
| 25 | 0x49bd30 | 0x49bd38 | 2 | 2 |
| 26 | 0x49bd3a | 0x49bd47 | 1 | 1 |
| 27 | 0x49bdab | 0x49bdb6 | 6 | 1 |
| 28 | 0x49bdbc | 0x49bdcb | 2 | 0 |
| 29 | 0x49bc34 | 0x49bc3b | 1 | 2 |
| 30 | 0x49bc3d | 0x49bc4b | 1 | 1 |
| 31 | 0x49bc50 | 0x49bc52 | 2 | 1 |
| 32 | 0x49bc54 | 0x49bc5b | 2 | 2 |
| 33 | 0x49bc5d | 0x49bc63 | 1 | 2 |
| 34 | 0x49bc65 | 0x49bc65 | 1 | 1 |
| 35 | 0x49bc68 | 0x49bc70 | 2 | 2 |
| 36 | 0x49bc72 | 0x49bc79 | 1 | 1 |
| 37 | 0x49bc7a | 0x49bc7e | 2 | 2 |
| 38 | 0x49bc89 | 0x49bc8d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `bVar10` | local | 8 |
| `cVar1` | local | 5 |
| `iVar2` | local | 11 |
| `iVar4` | local | 5 |
| `param_1` | param | 1 |
| `pcVar3` | local | 15 |
| `pcVar5` | local | 7 |
| `pcVar9` | local | 3 |
| `piVar8` | local | 3 |
| `uVar6` | local | 2 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8229b6, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x5619d0, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x49ae70, 8) |
| call_arg | callee: (ram, 0x49ae70, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| global_write | addr: (register, 0x8, 4) |
| call_arg | callee: (ram, 0x49b8d0, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x49ab30, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x49b010, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x561a00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049bbe0["FUN_0049bbe0"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0049bbe0
    __stricmp_callee["__stricmp"]
    FUN_0049bbe0 -->|"call"| __stricmp_callee
    FUN_005619d0_callee["FUN_005619d0"]
    FUN_0049bbe0 -->|"call"| FUN_005619d0_callee
    __stricmp_callee["__stricmp"]
    FUN_0049bbe0 -->|"call"| __stricmp_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_0049bbe0 -->|"call"| thunk_FUN_008232d8_callee
    thunk_FUN_015659e0_callee["thunk_FUN_015659e0"]
    FUN_0049bbe0 -->|"call"| thunk_FUN_015659e0_callee
    thunk_FUN_015659e0_callee["thunk_FUN_015659e0"]
    FUN_0049bbe0 -->|"call"| thunk_FUN_015659e0_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_0049bbe0 -->|"call"| FUN_00536f80_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049bbe0 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049bbe0 -->|"call"| FUN_0082244b_callee
    FUN_0049b8d0_callee["FUN_0049b8d0"]
    FUN_0049bbe0 -->|"call"| FUN_0049b8d0_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_0049bbe0 -->|"call"| FUN_0082244b_callee
    thunk_FUN_01561a10_callee["thunk_FUN_01561a10"]
    FUN_0049bbe0 -->|"call"| thunk_FUN_01561a10_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0049bbe0 -->|"call"| FUN_0056e0d0_callee
    thunk_FUN_015691d0_callee["thunk_FUN_015691d0"]
    FUN_0049bbe0 -->|"call"| thunk_FUN_015691d0_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_0049bbe0 -->|"call"| FUN_00536f80_callee
    _fclose_callee["_fclose"]
    FUN_0049bbe0 -->|"call"| _fclose_callee
    FUN_00561a00_callee["FUN_00561a00"]
    FUN_0049bbe0 -->|"call"| FUN_00561a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x49bbee` | No | No |  |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x49bc13` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x49bc28` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x49bc98` | No | Yes | FUN_008232d8 |
| `thunk_FUN_015659e0` | `—` | `0x49ae70` | `0x49bca5` | No | Yes | FUN_015659e0 |
| `thunk_FUN_015659e0` | `—` | `0x49ae70` | `0x49bcb3` | No | Yes | FUN_015659e0 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x49bcbc` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49bcfe` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49bd1e` | No | No |  |
| `FUN_0049b8d0` | `—` | `0x49b8d0` | `0x49bd3f` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x49bd61` | No | No |  |
| `thunk_FUN_01561a10` | `—` | `0x49ab30` | `0x49bd6e` | No | Yes | FUN_01561a10 |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x49bd86` | No | No |  |
| `thunk_FUN_015691d0` | `—` | `0x49b010` | `0x49bd8d` | No | Yes | FUN_015691d0 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x49bdac` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x49bdbd` | No | Yes | _fclose |
| `FUN_00561a00` | `—` | `0x561a00` | `0x49bdcb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4409f5` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eb6c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
