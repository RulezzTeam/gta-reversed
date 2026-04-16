# Function: `FUN_007e5a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e5a10` |
| **Signature** | `undefined FUN_007e5a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x7e5a10\n0x7e5a20"]
    BB1["Block 1\n0x7e5a80\n0x7e5a82"]
    BB2["Block 2\n0x7e5b74\n0x7e5b7a"]
    BB3["Block 3\n0x7e5b80\n0x7e5b86"]
    BB4["Block 4\n0x7e5b8c\n0x7e5baa"]
    BB5["Block 5\n0x7e5bac\n0x7e5bd3"]
    BB6["Block 6\n0x7e5bd5\n0x7e5bd7"]
    BB7["Block 7\n0x7e5bd9\n0x7e5bef"]
    BB8["Block 8\n0x7e5bf2\n0x7e5bff"]
    BB9["Block 9\n0x7e5c14\n0x7e5c1a"]
    BB10["Block 10\n0x7e5c01\n0x7e5c10"]
    BB11["Block 11\n0x7e5c1c\n0x7e5c1c"]
    BB12["Block 12\n0x7e5c1e\n0x7e5c30"]
    BB13["Block 13\n0x7e5e83\n0x7e5e8a"]
    BB14["Block 14\n0x7e5c36\n0x7e5c79"]
    BB15["Block 15\n0x7e5a88\n0x7e5aa6"]
    BB16["Block 16\n0x7e5aa8\n0x7e5acf"]
    BB17["Block 17\n0x7e5ad1\n0x7e5ad3"]
    BB18["Block 18\n0x7e5ad5\n0x7e5aeb"]
    BB19["Block 19\n0x7e5aee\n0x7e5afe"]
    BB20["Block 20\n0x7e5b0e\n0x7e5b11"]
    BB21["Block 21\n0x7e5b00\n0x7e5b0a"]
    BB22["Block 22\n0x7e5b13\n0x7e5b13"]
    BB23["Block 23\n0x7e5b15\n0x7e5b27"]
    BB24["Block 24\n0x7e5e83\n0x7e5e8a"]
    BB25["Block 25\n0x7e5b2d\n0x7e5b6f"]
    BB26["Block 26\n0x7e5c7b\n0x7e5c7d"]
    BB27["Block 27\n0x7e5c83\n0x7e5c8b"]
    BB28["Block 28\n0x7e5c8d\n0x7e5c93"]
    BB29["Block 29\n0x7e5c95\n0x7e5c97"]
    BB30["Block 30\n0x7e5c99\n0x7e5c9f"]
    BB31["Block 31\n0x7e5cb7\n0x7e5ccc"]
    BB32["Block 32\n0x7e5ca1\n0x7e5cb6"]
    BB33["Block 33\n0x7e5e83\n0x7e5e8a"]
    BB34["Block 34\n0x7e5a22\n0x7e5a2d"]
    BB35["Block 35\n0x7e5a30\n0x7e5a60"]
    BB36["Block 36\n0x7e5ccd\n0x7e5cd3"]
    BB37["Block 37\n0x7e5a66\n0x7e5a75"]
    BB38["Block 38\n0x7e5cd5\n0x7e5cd5"]
    BB39["Block 39\n0x7e5cd7\n0x7e5ce9"]
    BB40["Block 40\n0x7e5cef\n0x7e5d36"]
    BB41["Block 41\n0x7e5d38\n0x7e5d40"]
    BB42["Block 42\n0x7e5d42\n0x7e5d48"]
    BB43["Block 43\n0x7e5d4a\n0x7e5d4c"]
    BB44["Block 44\n0x7e5d4e\n0x7e5d54"]
    BB45["Block 45\n0x7e5d76\n0x7e5d95"]
    BB46["Block 46\n0x7e5d56\n0x7e5d75"]
    BB47["Block 47\n0x7e5d96\n0x7e5db9"]
    BB48["Block 48\n0x7e5dbb\n0x7e5dd0"]
    BB49["Block 49\n0x7e5dd1\n0x7e5dd7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB34
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB35
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB35
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB33
    BB14 -->|"fallthrough"| BB26
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB33
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB33
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 9 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e5a10 | 0x7e5a20 | 0 | 2 |
| 1 | 0x7e5a80 | 0x7e5a82 | 1 | 2 |
| 2 | 0x7e5b74 | 0x7e5b7a | 1 | 2 |
| 3 | 0x7e5b80 | 0x7e5b86 | 1 | 2 |
| 4 | 0x7e5b8c | 0x7e5baa | 1 | 2 |
| 5 | 0x7e5bac | 0x7e5bd3 | 2 | 2 |
| 6 | 0x7e5bd5 | 0x7e5bd7 | 2 | 2 |
| 7 | 0x7e5bd9 | 0x7e5bef | 1 | 1 |
| 8 | 0x7e5bf2 | 0x7e5bff | 2 | 2 |
| 9 | 0x7e5c14 | 0x7e5c1a | 1 | 2 |
| 10 | 0x7e5c01 | 0x7e5c10 | 1 | 2 |
| 11 | 0x7e5c1c | 0x7e5c1c | 2 | 1 |
| 12 | 0x7e5c1e | 0x7e5c30 | 3 | 2 |
| 13 | 0x7e5e83 | 0x7e5e8a | 1 | 0 |
| 14 | 0x7e5c36 | 0x7e5c79 | 1 | 1 |
| 15 | 0x7e5a88 | 0x7e5aa6 | 1 | 2 |
| 16 | 0x7e5aa8 | 0x7e5acf | 2 | 2 |
| 17 | 0x7e5ad1 | 0x7e5ad3 | 2 | 2 |
| 18 | 0x7e5ad5 | 0x7e5aeb | 1 | 1 |
| 19 | 0x7e5aee | 0x7e5afe | 2 | 2 |
| 20 | 0x7e5b0e | 0x7e5b11 | 1 | 2 |
| 21 | 0x7e5b00 | 0x7e5b0a | 1 | 2 |
| 22 | 0x7e5b13 | 0x7e5b13 | 2 | 1 |
| 23 | 0x7e5b15 | 0x7e5b27 | 3 | 2 |
| 24 | 0x7e5e83 | 0x7e5e8a | 1 | 0 |
| 25 | 0x7e5b2d | 0x7e5b6f | 1 | 1 |
| 26 | 0x7e5c7b | 0x7e5c7d | 2 | 2 |
| 27 | 0x7e5c83 | 0x7e5c8b | 1 | 2 |
| 28 | 0x7e5c8d | 0x7e5c93 | 1 | 2 |
| 29 | 0x7e5c95 | 0x7e5c97 | 2 | 2 |
| 30 | 0x7e5c99 | 0x7e5c9f | 1 | 2 |
| 31 | 0x7e5cb7 | 0x7e5ccc | 2 | 0 |
| 32 | 0x7e5ca1 | 0x7e5cb6 | 2 | 0 |
| 33 | 0x7e5e83 | 0x7e5e8a | 1 | 0 |
| 34 | 0x7e5a22 | 0x7e5a2d | 1 | 1 |
| 35 | 0x7e5a30 | 0x7e5a60 | 3 | 2 |
| 36 | 0x7e5ccd | 0x7e5cd3 | 1 | 2 |
| 37 | 0x7e5a66 | 0x7e5a75 | 1 | 2 |
| 38 | 0x7e5cd5 | 0x7e5cd5 | 2 | 1 |
| 39 | 0x7e5cd7 | 0x7e5ce9 | 3 | 2 |
| 40 | 0x7e5cef | 0x7e5d36 | 1 | 2 |
| 41 | 0x7e5d38 | 0x7e5d40 | 1 | 2 |
| 42 | 0x7e5d42 | 0x7e5d48 | 1 | 2 |
| 43 | 0x7e5d4a | 0x7e5d4c | 2 | 2 |
| 44 | 0x7e5d4e | 0x7e5d54 | 1 | 2 |
| 45 | 0x7e5d76 | 0x7e5d95 | 2 | 0 |
| 46 | 0x7e5d56 | 0x7e5d75 | 2 | 0 |
| 47 | 0x7e5d96 | 0x7e5db9 | 2 | 2 |
| 48 | 0x7e5dbb | 0x7e5dd0 | 1 | 0 |
| 49 | 0x7e5dd1 | 0x7e5dd7 | 1 | 1 |
| 50 | 0x7e5dd7 | 0x7e5dd7 | 2 | 2 |
| 51 | 0x7e5dd9 | 0x7e5ddf | 1 | 1 |
| 52 | 0x7e5de1 | 0x7e5dfb | 1 | 2 |
| 53 | 0x7e5dfd | 0x7e5e12 | 1 | 0 |
| 54 | 0x7e5e13 | 0x7e5e15 | 1 | 2 |
| 55 | 0x7e5e17 | 0x7e5e26 | 1 | 2 |
| 56 | 0x7e5e28 | 0x7e5e37 | 1 | 2 |
| 57 | 0x7e5e39 | 0x7e5e6d | 1 | 0 |
| 58 | 0x7e5e6e | 0x7e5e8a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar12` | local | 12 |
| `cVar2` | local | 3 |
| `dVar13` | local | 1 |
| `param_1` | param | 40 |
| `param_2` | param | 42 |
| `param_3` | param | 40 |
| `pcVar1` | local | 1 |
| `pcVar10` | local | 3 |
| `pcVar5` | local | 1 |
| `pcVar9` | local | 1 |
| `uStack_10` | local | 31 |
| `uStack_8` | local | 8 |
| `uVar11` | local | 11 |
| `uVar3` | local | 5 |
| `uVar4` | local | 3 |
| `uVar6` | local | 3 |
| `uVar7` | local | 3 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x826071, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007e5a10["FUN_007e5a10"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e5a10
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e5a10
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e5a10 -->|"call"| FUN_007d34f0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007e5a10 -->|"call"| FUN_007debd0_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5a10 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5a10 -->|"call"| FUN_007d2e30_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e5a10 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5a10 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5a10 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5a10 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5a10 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5a10 -->|"call"| FUN_007da850_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e5a10 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5a10 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5a10 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5a10 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5a10 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5a10 -->|"call"| FUN_007da850_callee
    FUN_007d3620_callee["FUN_007d3620"]
    FUN_007e5a10 -->|"call"| FUN_007d3620_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e5a28` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e5a39` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5a43` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e5a4b` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e5a8e` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5ab7` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e5abf` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5ade` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e5ae6` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5b1d` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e5b92` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5bbb` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e5bc3` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5be2` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e5bea` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5c26` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e5ca7` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e5cbd` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5cdf` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e5d5c` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e5d66` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e5d7c` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e5d86` | No | No |  |
| `_strtod` | `—` | `0x826071` | `0x7e5da6` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e5dc1` | No | No |  |
| `_strtod` | `—` | `0x826071` | `0x7e5de8` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e5e03` | No | No |  |
| `FUN_007d20b0` | `—` | `0x7d20b0` | `0x7e5e57` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e5e5e` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e5e74` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e5e7b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3cd0` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d458f` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
