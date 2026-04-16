# Function: `FUN_006b5a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b5a10` |
| **Signature** | `undefined FUN_006b5a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x6b5a10\n0x6b5a56"]
    BB1["Block 1\n0x6b5a77\n0x6b5a79"]
    BB2["Block 2\n0x6b5a7b\n0x6b5a8b"]
    BB3["Block 3\n0x6b5a8d\n0x6b5a92"]
    BB4["Block 4\n0x6b5a58\n0x6b5a68"]
    BB5["Block 5\n0x6b5a6a\n0x6b5a75"]
    BB6["Block 6\n0x6b5a98\n0x6b5aa2"]
    BB7["Block 7\n0x6b5aa6\n0x6b5aae"]
    BB8["Block 8\n0x6b5f22\n0x6b5f3a"]
    BB9["Block 9\n0x6b5ab4\n0x6b5abb"]
    BB10["Block 10\n0x6b5f22\n0x6b5f3a"]
    BB11["Block 11\n0x6b5ac1\n0x6b5ad0"]
    BB12["Block 12\n0x6b5f22\n0x6b5f3a"]
    BB13["Block 13\n0x6b5ad6\n0x6b5ae6"]
    BB14["Block 14\n0x6b5ae8\n0x6b5b08"]
    BB15["Block 15\n0x6b5b0a\n0x6b5b17"]
    BB16["Block 16\n0x6b5f22\n0x6b5f3a"]
    BB17["Block 17\n0x6b5b1d\n0x6b5b49"]
    BB18["Block 18\n0x6b5b95\n0x6b5b9b"]
    BB19["Block 19\n0x6b5b4b\n0x6b5b66"]
    BB20["Block 20\n0x6b5b68\n0x6b5b73"]
    BB21["Block 21\n0x6b5b75\n0x6b5b77"]
    BB22["Block 22\n0x6b5b7d\n0x6b5b93"]
    BB23["Block 23\n0x6b5b9f\n0x6b5bb6"]
    BB24["Block 24\n0x6b5bb8\n0x6b5bbe"]
    BB25["Block 25\n0x6b5bc2\n0x6b5bd1"]
    BB26["Block 26\n0x6b5be9\n0x6b5bf0"]
    BB27["Block 27\n0x6b5bf2\n0x6b5c10"]
    BB28["Block 28\n0x6b5c16\n0x6b5c1c"]
    BB29["Block 29\n0x6b5c20\n0x6b5c28"]
    BB30["Block 30\n0x6b5c2a\n0x6b5c4a"]
    BB31["Block 31\n0x6b5c4c\n0x6b5c61"]
    BB32["Block 32\n0x6b5c65\n0x6b5c88"]
    BB33["Block 33\n0x6b5c92\n0x6b5ca5"]
    BB34["Block 34\n0x6b5c8a\n0x6b5c90"]
    BB35["Block 35\n0x6b5ca7\n0x6b5cc7"]
    BB36["Block 36\n0x6b5cd1\n0x6b5ce4"]
    BB37["Block 37\n0x6b5cc9\n0x6b5ccf"]
    BB38["Block 38\n0x6b5ce6\n0x6b5d4a"]
    BB39["Block 39\n0x6b5d4c\n0x6b5d53"]
    BB40["Block 40\n0x6b5d55\n0x6b5d5c"]
    BB41["Block 41\n0x6b5d5e\n0x6b5d5e"]
    BB42["Block 42\n0x6b5d66\n0x6b5d75"]
    BB43["Block 43\n0x6b5d77\n0x6b5d8f"]
    BB44["Block 44\n0x6b5d95\n0x6b5da4"]
    BB45["Block 45\n0x6b5daa\n0x6b5db2"]
    BB46["Block 46\n0x6b5db4\n0x6b5dc4"]
    BB47["Block 47\n0x6b5dca\n0x6b5dd2"]
    BB48["Block 48\n0x6b5dd4\n0x6b5de6"]
    BB49["Block 49\n0x6b5dec\n0x6b5e15"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 7 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b5a10 | 0x6b5a56 | 0 | 2 |
| 1 | 0x6b5a77 | 0x6b5a79 | 1 | 2 |
| 2 | 0x6b5a7b | 0x6b5a8b | 1 | 2 |
| 3 | 0x6b5a8d | 0x6b5a92 | 1 | 1 |
| 4 | 0x6b5a58 | 0x6b5a68 | 1 | 2 |
| 5 | 0x6b5a6a | 0x6b5a75 | 1 | 1 |
| 6 | 0x6b5a98 | 0x6b5aa2 | 2 | 1 |
| 7 | 0x6b5aa6 | 0x6b5aae | 4 | 2 |
| 8 | 0x6b5f22 | 0x6b5f3a | 1 | 0 |
| 9 | 0x6b5ab4 | 0x6b5abb | 1 | 2 |
| 10 | 0x6b5f22 | 0x6b5f3a | 1 | 0 |
| 11 | 0x6b5ac1 | 0x6b5ad0 | 1 | 2 |
| 12 | 0x6b5f22 | 0x6b5f3a | 1 | 0 |
| 13 | 0x6b5ad6 | 0x6b5ae6 | 1 | 2 |
| 14 | 0x6b5ae8 | 0x6b5b08 | 1 | 2 |
| 15 | 0x6b5b0a | 0x6b5b17 | 1 | 2 |
| 16 | 0x6b5f22 | 0x6b5f3a | 1 | 0 |
| 17 | 0x6b5b1d | 0x6b5b49 | 3 | 2 |
| 18 | 0x6b5b95 | 0x6b5b9b | 1 | 1 |
| 19 | 0x6b5b4b | 0x6b5b66 | 1 | 2 |
| 20 | 0x6b5b68 | 0x6b5b73 | 1 | 2 |
| 21 | 0x6b5b75 | 0x6b5b77 | 2 | 1 |
| 22 | 0x6b5b7d | 0x6b5b93 | 2 | 1 |
| 23 | 0x6b5b9f | 0x6b5bb6 | 2 | 2 |
| 24 | 0x6b5bb8 | 0x6b5bbe | 1 | 1 |
| 25 | 0x6b5bc2 | 0x6b5bd1 | 2 | 2 |
| 26 | 0x6b5be9 | 0x6b5bf0 | 1 | 2 |
| 27 | 0x6b5bf2 | 0x6b5c10 | 1 | 1 |
| 28 | 0x6b5c16 | 0x6b5c1c | 2 | 1 |
| 29 | 0x6b5c20 | 0x6b5c28 | 2 | 2 |
| 30 | 0x6b5c2a | 0x6b5c4a | 1 | 2 |
| 31 | 0x6b5c4c | 0x6b5c61 | 1 | 1 |
| 32 | 0x6b5c65 | 0x6b5c88 | 3 | 2 |
| 33 | 0x6b5c92 | 0x6b5ca5 | 1 | 1 |
| 34 | 0x6b5c8a | 0x6b5c90 | 1 | 1 |
| 35 | 0x6b5ca7 | 0x6b5cc7 | 2 | 2 |
| 36 | 0x6b5cd1 | 0x6b5ce4 | 1 | 1 |
| 37 | 0x6b5cc9 | 0x6b5ccf | 1 | 1 |
| 38 | 0x6b5ce6 | 0x6b5d4a | 2 | 2 |
| 39 | 0x6b5d4c | 0x6b5d53 | 1 | 2 |
| 40 | 0x6b5d55 | 0x6b5d5c | 1 | 2 |
| 41 | 0x6b5d5e | 0x6b5d5e | 1 | 1 |
| 42 | 0x6b5d66 | 0x6b5d75 | 4 | 2 |
| 43 | 0x6b5d77 | 0x6b5d8f | 1 | 2 |
| 44 | 0x6b5d95 | 0x6b5da4 | 1 | 2 |
| 45 | 0x6b5daa | 0x6b5db2 | 2 | 2 |
| 46 | 0x6b5db4 | 0x6b5dc4 | 1 | 2 |
| 47 | 0x6b5dca | 0x6b5dd2 | 2 | 2 |
| 48 | 0x6b5dd4 | 0x6b5de6 | 1 | 2 |
| 49 | 0x6b5dec | 0x6b5e15 | 2 | 2 |
| 50 | 0x6b5e17 | 0x6b5e81 | 1 | 1 |
| 51 | 0x6b5e86 | 0x6b5e8e | 2 | 2 |
| 52 | 0x6b5e90 | 0x6b5e93 | 1 | 2 |
| 53 | 0x6b5e95 | 0x6b5e9f | 1 | 1 |
| 54 | 0x6b5ea1 | 0x6b5f02 | 2 | 1 |
| 55 | 0x6b5f07 | 0x6b5f21 | 2 | 0 |
| 56 | 0x6b5f22 | 0x6b5f3a | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 2 |
| `extraout_ST0` | local | 1 |
| `extraout_ST0_00` | local | 1 |
| `fStack_88` | local | 15 |
| `fStack_8c` | local | 11 |
| `fStack_90` | local | 20 |
| `fStack_94` | local | 3 |
| `fStack_98` | local | 9 |
| `fStack_9c` | local | 8 |
| `fVar2` | local | 6 |
| `fVar3` | local | 3 |
| `fVar8` | local | 4 |
| `iVar5` | local | 6 |
| `iVar7` | local | 5 |
| `in_stack_00000018` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar1` | local | 1 |
| `piVar6` | local | 1 |
| `puStack_8` | local | 25 |
| `pvStack_c` | local | 26 |
| `uStack_4` | local | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df510, 8) |
| call_arg | callee: (ram, 0x5df510, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5df510, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x72dd30, 8) |
| call_arg | callee: (ram, 0x72dad0, 8) |
| call_arg | callee: (ram, 0x5def60, 8) |
| call_arg | callee: (ram, 0x4afcf0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4afe70, 8) |
| call_arg | callee: (ram, 0x5def60, 8) |
| call_arg | callee: (ram, 0x4afcf0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4afe70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006b5a10["FUN_006b5a10"]
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> FUN_006b5a10
    FUN_005df510_callee["FUN_005df510"]
    FUN_006b5a10 -->|"call"| FUN_005df510_callee
    FUN_005df510_callee["FUN_005df510"]
    FUN_006b5a10 -->|"call"| FUN_005df510_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_006b5a10 -->|"call"| FUN_00681720_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_006b5a10 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_006b5a10 --->|"indirect"| None_callee
    FUN_005df510_callee["FUN_005df510"]
    FUN_006b5a10 -->|"call"| FUN_005df510_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006b5a10 -->|"call"| FUN_005df8f0_callee
    FUN_0072dd30_callee["FUN_0072dd30"]
    FUN_006b5a10 -->|"call"| FUN_0072dd30_callee
    FUN_0072dad0_callee["FUN_0072dad0"]
    FUN_006b5a10 -->|"call"| FUN_0072dad0_callee
    FUN_005def60_callee["FUN_005def60"]
    FUN_006b5a10 -->|"call"| FUN_005def60_callee
    FUN_004afcf0_callee["FUN_004afcf0"]
    FUN_006b5a10 -->|"call"| FUN_004afcf0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006b5a10 -->|"call"| FUN_004ab420_callee
    FUN_004afe70_callee["FUN_004afe70"]
    FUN_006b5a10 -->|"call"| FUN_004afe70_callee
    FUN_005def60_callee["FUN_005def60"]
    FUN_006b5a10 -->|"call"| FUN_005def60_callee
    FUN_004afcf0_callee["FUN_004afcf0"]
    FUN_006b5a10 -->|"call"| FUN_004afcf0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006b5a10 -->|"call"| FUN_004ab420_callee
    FUN_004afe70_callee["FUN_004afe70"]
    FUN_006b5a10 -->|"call"| FUN_004afe70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a7650` | `—` | `0x6a7650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df510` | `—` | `0x5df510` | `0x6b5a6a` | No | No |  |
| `FUN_005df510` | `—` | `0x5df510` | `0x6b5a8d` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x6b5adf` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x6b5af7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6b5b00` | Yes | No |  |
| `FUN_005df510` | `—` | `0x5df510` | `0x6b5c4c` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b5d43` | No | No |  |
| `FUN_0072dd30` | `—` | `0x72dd30` | `0x6b5d4c` | No | No |  |
| `FUN_0072dad0` | `—` | `0x72dad0` | `0x6b5d55` | No | No |  |
| `FUN_005def60` | `—` | `0x5def60` | `0x6b5e1c` | No | No |  |
| `FUN_004afcf0` | `—` | `0x4afcf0` | `0x6b5e47` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6b5e6d` | No | No |  |
| `FUN_004afe70` | `—` | `0x4afe70` | `0x6b5e81` | No | No |  |
| `FUN_005def60` | `—` | `0x5def60` | `0x6b5e9a` | No | No |  |
| `FUN_004afcf0` | `—` | `0x4afcf0` | `0x6b5ec8` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6b5eee` | No | No |  |
| `FUN_004afe70` | `—` | `0x4afe70` | `0x6b5f02` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a77c0` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8f7a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
