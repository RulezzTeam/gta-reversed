# Function: `FUN_007e2b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e2b20` |
| **Signature** | `undefined FUN_007e2b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2b20\n0x7e2b48"]
    BB1["Block 1\n0x7e2b6f\n0x7e2b71"]
    BB2["Block 2\n0x7e2b77\n0x7e2b95"]
    BB3["Block 3\n0x7e2b95\n0x7e2b95"]
    BB4["Block 4\n0x7e2b97\n0x7e2bbe"]
    BB5["Block 5\n0x7e2bc0\n0x7e2bc2"]
    BB6["Block 6\n0x7e2bc4\n0x7e2bda"]
    BB7["Block 7\n0x7e2bdd\n0x7e2bed"]
    BB8["Block 8\n0x7e2bfd\n0x7e2c00"]
    BB9["Block 9\n0x7e2bef\n0x7e2bf9"]
    BB10["Block 10\n0x7e2c02\n0x7e2c02"]
    BB11["Block 11\n0x7e2c04\n0x7e2c16"]
    BB12["Block 12\n0x7e2ecd\n0x7e2ed4"]
    BB13["Block 13\n0x7e2c1c\n0x7e2c60"]
    BB14["Block 14\n0x7e2ecd\n0x7e2ed4"]
    BB15["Block 15\n0x7e2c6b\n0x7e2c6d"]
    BB16["Block 16\n0x7e2c6f\n0x7e2c7a"]
    BB17["Block 17\n0x7e2c7f\n0x7e2c81"]
    BB18["Block 18\n0x7e2c87\n0x7e2c8b"]
    BB19["Block 19\n0x7e2c91\n0x7e2caf"]
    BB20["Block 20\n0x7e2caf\n0x7e2caf"]
    BB21["Block 21\n0x7e2cb1\n0x7e2cd8"]
    BB22["Block 22\n0x7e2cda\n0x7e2cdc"]
    BB23["Block 23\n0x7e2cde\n0x7e2cf4"]
    BB24["Block 24\n0x7e2cf7\n0x7e2d04"]
    BB25["Block 25\n0x7e2d19\n0x7e2d1f"]
    BB26["Block 26\n0x7e2d06\n0x7e2d15"]
    BB27["Block 27\n0x7e2d21\n0x7e2d21"]
    BB28["Block 28\n0x7e2d23\n0x7e2d35"]
    BB29["Block 29\n0x7e2ecd\n0x7e2ed4"]
    BB30["Block 30\n0x7e2d3b\n0x7e2d59"]
    BB31["Block 31\n0x7e2ecd\n0x7e2ed4"]
    BB32["Block 32\n0x7e2b4a\n0x7e2b50"]
    BB33["Block 33\n0x7e2b58\n0x7e2b5f"]
    BB34["Block 34\n0x7e2d64\n0x7e2d6c"]
    BB35["Block 35\n0x7e2b65\n0x7e2b6a"]
    BB36["Block 36\n0x7e2d6e\n0x7e2d74"]
    BB37["Block 37\n0x7e2deb\n0x7e2e0e"]
    BB38["Block 38\n0x7e2e5a\n0x7e2e67"]
    BB39["Block 39\n0x7e2e69\n0x7e2e9f"]
    BB40["Block 40\n0x7e2ea0\n0x7e2ed4"]
    BB41["Block 41\n0x7e2d76\n0x7e2d90"]
    BB42["Block 42\n0x7e2d92\n0x7e2db9"]
    BB43["Block 43\n0x7e2dbb\n0x7e2dbd"]
    BB44["Block 44\n0x7e2dbf\n0x7e2dd5"]
    BB45["Block 45\n0x7e2dd8\n0x7e2de3"]
    BB46["Block 46\n0x7e2ecd\n0x7e2ed4"]
    BB47["Block 47\n0x7e2e10\n0x7e2e18"]
    BB48["Block 48\n0x7e2e1a\n0x7e2e20"]
    BB49["Block 49\n0x7e2e22\n0x7e2e24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB32
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB46
    BB13 -->|"branch false"| BB47
    BB13 -->|"branch true"| BB46
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB33
    BB17 -->|"branch false"| BB33
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB33
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB20
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB46
    BB30 -->|"branch false"| BB47
    BB30 -->|"branch true"| BB46
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB47
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e2b20 | 0x7e2b48 | 0 | 2 |
| 1 | 0x7e2b6f | 0x7e2b71 | 1 | 2 |
| 2 | 0x7e2b77 | 0x7e2b95 | 1 | 1 |
| 3 | 0x7e2b95 | 0x7e2b95 | 2 | 2 |
| 4 | 0x7e2b97 | 0x7e2bbe | 1 | 1 |
| 5 | 0x7e2bc0 | 0x7e2bc2 | 1 | 2 |
| 6 | 0x7e2bc4 | 0x7e2bda | 1 | 1 |
| 7 | 0x7e2bdd | 0x7e2bed | 2 | 2 |
| 8 | 0x7e2bfd | 0x7e2c00 | 1 | 2 |
| 9 | 0x7e2bef | 0x7e2bf9 | 1 | 2 |
| 10 | 0x7e2c02 | 0x7e2c02 | 2 | 1 |
| 11 | 0x7e2c04 | 0x7e2c16 | 3 | 2 |
| 12 | 0x7e2ecd | 0x7e2ed4 | 1 | 0 |
| 13 | 0x7e2c1c | 0x7e2c60 | 1 | 2 |
| 14 | 0x7e2ecd | 0x7e2ed4 | 1 | 0 |
| 15 | 0x7e2c6b | 0x7e2c6d | 1 | 2 |
| 16 | 0x7e2c6f | 0x7e2c7a | 1 | 1 |
| 17 | 0x7e2c7f | 0x7e2c81 | 1 | 2 |
| 18 | 0x7e2c87 | 0x7e2c8b | 1 | 2 |
| 19 | 0x7e2c91 | 0x7e2caf | 1 | 1 |
| 20 | 0x7e2caf | 0x7e2caf | 2 | 2 |
| 21 | 0x7e2cb1 | 0x7e2cd8 | 1 | 1 |
| 22 | 0x7e2cda | 0x7e2cdc | 1 | 2 |
| 23 | 0x7e2cde | 0x7e2cf4 | 1 | 1 |
| 24 | 0x7e2cf7 | 0x7e2d04 | 2 | 2 |
| 25 | 0x7e2d19 | 0x7e2d1f | 1 | 2 |
| 26 | 0x7e2d06 | 0x7e2d15 | 1 | 2 |
| 27 | 0x7e2d21 | 0x7e2d21 | 2 | 1 |
| 28 | 0x7e2d23 | 0x7e2d35 | 3 | 2 |
| 29 | 0x7e2ecd | 0x7e2ed4 | 1 | 0 |
| 30 | 0x7e2d3b | 0x7e2d59 | 1 | 2 |
| 31 | 0x7e2ecd | 0x7e2ed4 | 1 | 0 |
| 32 | 0x7e2b4a | 0x7e2b50 | 1 | 1 |
| 33 | 0x7e2b58 | 0x7e2b5f | 4 | 2 |
| 34 | 0x7e2d64 | 0x7e2d6c | 1 | 1 |
| 35 | 0x7e2b65 | 0x7e2b6a | 1 | 1 |
| 36 | 0x7e2d6e | 0x7e2d74 | 2 | 2 |
| 37 | 0x7e2deb | 0x7e2e0e | 1 | 2 |
| 38 | 0x7e2e5a | 0x7e2e67 | 1 | 2 |
| 39 | 0x7e2e69 | 0x7e2e9f | 1 | 0 |
| 40 | 0x7e2ea0 | 0x7e2ed4 | 1 | 0 |
| 41 | 0x7e2d76 | 0x7e2d90 | 1 | 2 |
| 42 | 0x7e2d92 | 0x7e2db9 | 2 | 2 |
| 43 | 0x7e2dbb | 0x7e2dbd | 2 | 2 |
| 44 | 0x7e2dbf | 0x7e2dd5 | 1 | 1 |
| 45 | 0x7e2dd8 | 0x7e2de3 | 2 | 2 |
| 46 | 0x7e2ecd | 0x7e2ed4 | 1 | 0 |
| 47 | 0x7e2e10 | 0x7e2e18 | 4 | 2 |
| 48 | 0x7e2e1a | 0x7e2e20 | 1 | 2 |
| 49 | 0x7e2e22 | 0x7e2e24 | 2 | 2 |
| 50 | 0x7e2e26 | 0x7e2e2c | 1 | 2 |
| 51 | 0x7e2e44 | 0x7e2e59 | 2 | 0 |
| 52 | 0x7e2e2e | 0x7e2e43 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_5` | local | 9 |
| `bVar4` | local | 6 |
| `bVar5` | local | 1 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 39 |
| `puVar1` | local | 1 |
| `uStack_6` | local | 9 |
| `uStack_7` | local | 9 |
| `uStack_8` | local | 9 |
| `uStack_9` | local | 38 |
| `uStack_a` | local | 38 |
| `uStack_b` | local | 38 |
| `uStack_c` | local | 38 |
| `uVar2` | local | 6 |
| `uVar3` | local | 3 |
| `uVar7` | local | 9 |
| `uVar8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7e19f0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007e2b20["FUN_007e2b20"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e2b20
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e2b20
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e2b20 -->|"call"| FUN_007d34f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e2b20 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2b20 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e2b20 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2b20 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e2b20 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2b20 -->|"call"| FUN_007da850_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e2b20 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e2b20 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2b20 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e2b20 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2b20 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e2b20 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2b20 -->|"call"| FUN_007da850_callee
    FUN_007e19f0_callee["FUN_007e19f0"]
    FUN_007e2b20 -->|"call"| FUN_007e19f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e2b20 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2b20 -->|"call"| FUN_007da850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e2b50` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e2b7d` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2ba6` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2bae` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2bcd` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2bd5` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2c0c` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e2c75` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e2c97` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2cc0` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2cc8` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2ce7` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2cef` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2d2b` | No | No |  |
| `FUN_007e19f0` | `—` | `0x7e19f0` | `0x7e2d40` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e2d7c` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2da1` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2da9` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2dc8` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2dd0` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e2dd9` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2df2` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2dfe` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e2e04` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e2e34` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e2e4a` | No | No |  |
| `FUN_007d21c0` | `—` | `0x7d21c0` | `0x7e2e90` | No | No |  |
| `FUN_007d21c0` | `—` | `0x7d21c0` | `0x7e2ec5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3d00` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d45b9` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
