# Function: `FUN_00820dbd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x820dbd` |
| **Signature** | `undefined FUN_00820dbd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x820dbd\n0x820e21"]
    BB1["Block 1\n0x820e23\n0x820e3d"]
    BB2["Block 2\n0x820e42\n0x820e66"]
    BB3["Block 3\n0x820e73\n0x820e79"]
    BB4["Block 4\n0x820e68\n0x820e71"]
    BB5["Block 5\n0x820e7c\n0x820e85"]
    BB6["Block 6\n0x820e87\n0x820e92"]
    BB7["Block 7\n0x820e98\n0x820e9a"]
    BB8["Block 8\n0x820ea0\n0x820ea7"]
    BB9["Block 9\n0x820ea9\n0x820eb5"]
    BB10["Block 10\n0x820eb7\n0x820ec4"]
    BB11["Block 11\n0x820ec6\n0x820ed6"]
    BB12["Block 12\n0x820ed8\n0x820ee4"]
    BB13["Block 13\n0x820ee6\n0x820ffe"]
    BB14["Block 14\n0x820f07\n0x820f13"]
    BB15["Block 15\n0x820f3b\n0x820f3c"]
    BB16["Block 16\n0x820f15\n0x820f19"]
    BB17["Block 17\n0x820f1b\n0x820f27"]
    BB18["Block 18\n0x820f29\n0x820f39"]
    BB19["Block 19\n0x820f42\n0x820f4c"]
    BB20["Block 20\n0x820f4e\n0x820f56"]
    BB21["Block 21\n0x820f58\n0x820f5a"]
    BB22["Block 22\n0x820f5c\n0x820f5f"]
    BB23["Block 23\n0x820f61\n0x820f64"]
    BB24["Block 24\n0x820f66\n0x820f71"]
    BB25["Block 25\n0x820f73\n0x820f79"]
    BB26["Block 26\n0x820f7b\n0x820f7e"]
    BB27["Block 27\n0x820f80\n0x820f8b"]
    BB28["Block 28\n0x820f8d\n0x820f9b"]
    BB29["Block 29\n0x820f9d\n0x820fad"]
    BB30["Block 30\n0x820faf\n0x820fb7"]
    BB31["Block 31\n0x820fb9\n0x820fbb"]
    BB32["Block 32\n0x820fbd\n0x820fd5"]
    BB33["Block 33\n0x820fd8\n0x820fdb"]
    BB34["Block 34\n0x820fdd\n0x820fe4"]
    BB35["Block 35\n0x820fe6\n0x820ff6"]
    BB36["Block 36\n0x820ffa\n0x820ffe"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB36
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB34
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x820dbd | 0x820e21 | 0 | 2 |
| 1 | 0x820e23 | 0x820e3d | 1 | 1 |
| 2 | 0x820e42 | 0x820e66 | 1 | 2 |
| 3 | 0x820e73 | 0x820e79 | 1 | 1 |
| 4 | 0x820e68 | 0x820e71 | 1 | 1 |
| 5 | 0x820e7c | 0x820e85 | 2 | 2 |
| 6 | 0x820e87 | 0x820e92 | 1 | 2 |
| 7 | 0x820e98 | 0x820e9a | 2 | 2 |
| 8 | 0x820ea0 | 0x820ea7 | 1 | 2 |
| 9 | 0x820ea9 | 0x820eb5 | 1 | 2 |
| 10 | 0x820eb7 | 0x820ec4 | 2 | 2 |
| 11 | 0x820ec6 | 0x820ed6 | 1 | 2 |
| 12 | 0x820ed8 | 0x820ee4 | 1 | 2 |
| 13 | 0x820ee6 | 0x820ffe | 2 | 0 |
| 14 | 0x820f07 | 0x820f13 | 3 | 2 |
| 15 | 0x820f3b | 0x820f3c | 1 | 1 |
| 16 | 0x820f15 | 0x820f19 | 1 | 2 |
| 17 | 0x820f1b | 0x820f27 | 1 | 2 |
| 18 | 0x820f29 | 0x820f39 | 1 | 1 |
| 19 | 0x820f42 | 0x820f4c | 5 | 2 |
| 20 | 0x820f4e | 0x820f56 | 1 | 1 |
| 21 | 0x820f58 | 0x820f5a | 2 | 2 |
| 22 | 0x820f5c | 0x820f5f | 1 | 2 |
| 23 | 0x820f61 | 0x820f64 | 1 | 2 |
| 24 | 0x820f66 | 0x820f71 | 1 | 2 |
| 25 | 0x820f73 | 0x820f79 | 1 | 2 |
| 26 | 0x820f7b | 0x820f7e | 1 | 2 |
| 27 | 0x820f80 | 0x820f8b | 1 | 2 |
| 28 | 0x820f8d | 0x820f9b | 6 | 2 |
| 29 | 0x820f9d | 0x820fad | 1 | 2 |
| 30 | 0x820faf | 0x820fb7 | 1 | 1 |
| 31 | 0x820fb9 | 0x820fbb | 2 | 2 |
| 32 | 0x820fbd | 0x820fd5 | 1 | 1 |
| 33 | 0x820fd8 | 0x820fdb | 5 | 1 |
| 34 | 0x820fdd | 0x820fe4 | 2 | 2 |
| 35 | 0x820fe6 | 0x820ff6 | 1 | 1 |
| 36 | 0x820ffa | 0x820ffe | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DStack_28` | local | 27 |
| `hLibModule` | local | 7 |
| `iStack_10` | local | 26 |
| `pCStack_3c` | local | 26 |
| `pFStack_2c` | local | 25 |
| `pFVar4` | local | 17 |
| `pHStack_30` | local | 25 |
| `pHVar5` | local | 1 |
| `param_1` | param | 28 |
| `param_2` | param | 27 |
| `pcStack_34` | local | 29 |
| `piStack_1c` | local | 26 |
| `piStack_40` | local | 26 |
| `piVar7` | local | 1 |
| `puStack_44` | local | 26 |
| `puVar1` | local | 1 |
| `puVar3` | local | 1 |
| `puVar6` | local | 1 |
| `uStack_38` | local | 27 |
| `uStack_48` | local | 26 |
| `uStack_8` | local | 26 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858214, 8) |
| call_arg | callee: (ram, 0xc9abe8, 4) |
| call_arg | callee: (ram, 0xc9abe8, 4) |
| call_arg | callee: (ram, 0x858070, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0xc9abe4, 4) |
| call_arg | callee: (ram, 0x858214, 8) |
| call_arg | callee: (ram, 0x858218, 8) |
| call_arg | callee: (ram, 0x8580b8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x858110, 8) |
| call_arg | callee: (ram, 0xc9abe8, 4) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0xc9abe4, 4) |
| call_arg | callee: (ram, 0x858214, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0xc9abe8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00820dbd["FUN_00820dbd"]
    DelayLoad_Direct3DCreate9_caller["DelayLoad_Direct3DCreate9"]
    DelayLoad_Direct3DCreate9_caller --> FUN_00820dbd
    DelayLoad_DirectInput8Create_caller["DelayLoad_DirectInput8Create"]
    DelayLoad_DirectInput8Create_caller --> FUN_00820dbd
    DelayLoad_Ordinal_11_caller["DelayLoad_Ordinal_11"]
    DelayLoad_Ordinal_11_caller --> FUN_00820dbd
    DelayLoad_DirectDrawCreateEx_caller["DelayLoad_DirectDrawCreateEx"]
    DelayLoad_DirectDrawCreateEx_caller --> FUN_00820dbd
    ___HrLoadAllImportsForDll_4_caller["___HrLoadAllImportsForDll@4"]
    ___HrLoadAllImportsForDll_4_caller --> FUN_00820dbd
    None_callee[""]
    FUN_00820dbd -->|"call"| None_callee
    None_callee[""]
    FUN_00820dbd --->|"indirect"| None_callee
    None_callee[""]
    FUN_00820dbd --->|"indirect"| None_callee
    None_callee[""]
    FUN_00820dbd -->|"call"| None_callee
    None_callee[""]
    FUN_00820dbd -->|"call"| None_callee
    None_callee[""]
    FUN_00820dbd --->|"indirect"| None_callee
    None_callee[""]
    FUN_00820dbd -->|"call"| None_callee
    None_callee[""]
    FUN_00820dbd -->|"call"| None_callee
    None_callee[""]
    FUN_00820dbd -->|"call"| None_callee
    None_callee[""]
    FUN_00820dbd -->|"call"| None_callee
    None_callee[""]
    FUN_00820dbd --->|"indirect"| None_callee
    None_callee[""]
    FUN_00820dbd -->|"call"| None_callee
    None_callee[""]
    FUN_00820dbd -->|"call"| None_callee
    None_callee[""]
    FUN_00820dbd --->|"indirect"| None_callee
    None_callee[""]
    FUN_00820dbd -->|"call"| None_callee
    None_callee[""]
    FUN_00820dbd --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DelayLoad_Direct3DCreate9` | `—` | `0x807c10` |
| `DelayLoad_DirectInput8Create` | `—` | `0x817508` |
| `DelayLoad_Ordinal_11` | `—` | `0x818020` |
| `DelayLoad_DirectDrawCreateEx` | `—` | `0x818041` |
| `___HrLoadAllImportsForDll@4` | `—` | `0x82101d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858214` | `—` | `0x858214` | `0x820e35` | No | No |  |
| `(ram, 0xc9abe8, 4)` | `—` | `(ram, 0xc9abe8, 4)` | `0x820e8c` | Yes | No |  |
| `(ram, 0xc9abe8, 4)` | `—` | `(ram, 0xc9abe8, 4)` | `0x820eaf` | Yes | No |  |
| `0x858070` | `—` | `0x858070` | `0x820eba` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x820ec6` | No | No |  |
| `(ram, 0xc9abe4, 4)` | `—` | `(ram, 0xc9abe4, 4)` | `0x820ede` | Yes | No |  |
| `0x858214` | `—` | `0x858214` | `0x820ef9` | No | No |  |
| `0x858218` | `—` | `0x858218` | `0x820f0b` | No | No |  |
| `0x8580b8` | `—` | `0x8580b8` | `0x820f1f` | No | No |  |
| `0x858110` | `—` | `0x858110` | `0x820f3c` | No | No |  |
| `(ram, 0xc9abe8, 4)` | `—` | `(ram, 0xc9abe8, 4)` | `0x820f54` | Yes | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x820f91` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x820f9d` | No | No |  |
| `(ram, 0xc9abe4, 4)` | `—` | `(ram, 0xc9abe4, 4)` | `0x820fb5` | Yes | No |  |
| `0x858214` | `—` | `0x858214` | `0x820fcf` | No | No |  |
| `(ram, 0xc9abe8, 4)` | `—` | `(ram, 0xc9abe8, 4)` | `0x820ff6` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x807c22` | DelayLoad_Direct3DCreate9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81751a` | DelayLoad_DirectInput8Create | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x818032` | DelayLoad_Ordinal_11 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x818053` | DelayLoad_DirectDrawCreateEx | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8210b3` | ___HrLoadAllImportsForDll@4 | — | UNCONDITIONAL_CALL | Yes | Yes |
