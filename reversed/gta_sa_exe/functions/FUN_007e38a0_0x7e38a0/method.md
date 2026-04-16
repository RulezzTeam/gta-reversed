# Function: `FUN_007e38a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e38a0` |
| **Signature** | `undefined FUN_007e38a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x7e38a0\n0x7e38b4"]
    BB1["Block 1\n0x7e394d\n0x7e394f"]
    BB2["Block 2\n0x7e3955\n0x7e3973"]
    BB3["Block 3\n0x7e3975\n0x7e399c"]
    BB4["Block 4\n0x7e399e\n0x7e39a0"]
    BB5["Block 5\n0x7e39a2\n0x7e39b8"]
    BB6["Block 6\n0x7e39bb\n0x7e39cb"]
    BB7["Block 7\n0x7e39db\n0x7e39de"]
    BB8["Block 8\n0x7e39cd\n0x7e39d7"]
    BB9["Block 9\n0x7e39e0\n0x7e39e0"]
    BB10["Block 10\n0x7e39e2\n0x7e39f4"]
    BB11["Block 11\n0x7e3ce2\n0x7e3ce9"]
    BB12["Block 12\n0x7e39fa\n0x7e3a3e"]
    BB13["Block 13\n0x7e3ce2\n0x7e3ce9"]
    BB14["Block 14\n0x7e3a49\n0x7e3a4b"]
    BB15["Block 15\n0x7e3a4d\n0x7e3a58"]
    BB16["Block 16\n0x7e3a5d\n0x7e3a5f"]
    BB17["Block 17\n0x7e3a65\n0x7e3a6b"]
    BB18["Block 18\n0x7e3a71\n0x7e3a8f"]
    BB19["Block 19\n0x7e3a91\n0x7e3ab8"]
    BB20["Block 20\n0x7e3aba\n0x7e3abc"]
    BB21["Block 21\n0x7e3abe\n0x7e3ad4"]
    BB22["Block 22\n0x7e3ad7\n0x7e3ae4"]
    BB23["Block 23\n0x7e3af9\n0x7e3aff"]
    BB24["Block 24\n0x7e3ae6\n0x7e3af5"]
    BB25["Block 25\n0x7e3b01\n0x7e3b01"]
    BB26["Block 26\n0x7e3b03\n0x7e3b15"]
    BB27["Block 27\n0x7e3ce2\n0x7e3ce9"]
    BB28["Block 28\n0x7e3b1b\n0x7e3b39"]
    BB29["Block 29\n0x7e3ce2\n0x7e3ce9"]
    BB30["Block 30\n0x7e38ba\n0x7e38c0"]
    BB31["Block 31\n0x7e38c8\n0x7e38cf"]
    BB32["Block 32\n0x7e3b41\n0x7e3b66"]
    BB33["Block 33\n0x7e3bb2\n0x7e3bbf"]
    BB34["Block 34\n0x7e3bc1\n0x7e3bd6"]
    BB35["Block 35\n0x7e3bd7\n0x7e3bdb"]
    BB36["Block 36\n0x7e3bdd\n0x7e3be8"]
    BB37["Block 37\n0x7e3bea\n0x7e3bef"]
    BB38["Block 38\n0x7e3bf1\n0x7e3bfc"]
    BB39["Block 39\n0x7e3bff\n0x7e3c03"]
    BB40["Block 40\n0x7e3c09\n0x7e3c1e"]
    BB41["Block 41\n0x7e3c24\n0x7e3c39"]
    BB42["Block 42\n0x7e3c3f\n0x7e3c54"]
    BB43["Block 43\n0x7e3c56\n0x7e3c6b"]
    BB44["Block 44\n0x7e3c6d\n0x7e3c82"]
    BB45["Block 45\n0x7e3c84\n0x7e3c99"]
    BB46["Block 46\n0x7e3c9b\n0x7e3cb0"]
    BB47["Block 47\n0x7e3cb2\n0x7e3cc7"]
    BB48["Block 48\n0x7e3cc9\n0x7e3cd4"]
    BB49["Block 49\n0x7e3cd7\n0x7e3ce9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB30
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB31
    BB16 -->|"branch false"| BB31
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB31
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB49
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB48
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB48
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB48
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB48
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e38a0 | 0x7e38b4 | 0 | 2 |
| 1 | 0x7e394d | 0x7e394f | 1 | 2 |
| 2 | 0x7e3955 | 0x7e3973 | 1 | 2 |
| 3 | 0x7e3975 | 0x7e399c | 2 | 2 |
| 4 | 0x7e399e | 0x7e39a0 | 2 | 2 |
| 5 | 0x7e39a2 | 0x7e39b8 | 1 | 1 |
| 6 | 0x7e39bb | 0x7e39cb | 2 | 2 |
| 7 | 0x7e39db | 0x7e39de | 1 | 2 |
| 8 | 0x7e39cd | 0x7e39d7 | 1 | 2 |
| 9 | 0x7e39e0 | 0x7e39e0 | 2 | 1 |
| 10 | 0x7e39e2 | 0x7e39f4 | 3 | 2 |
| 11 | 0x7e3ce2 | 0x7e3ce9 | 1 | 0 |
| 12 | 0x7e39fa | 0x7e3a3e | 1 | 2 |
| 13 | 0x7e3ce2 | 0x7e3ce9 | 1 | 0 |
| 14 | 0x7e3a49 | 0x7e3a4b | 1 | 2 |
| 15 | 0x7e3a4d | 0x7e3a58 | 1 | 1 |
| 16 | 0x7e3a5d | 0x7e3a5f | 1 | 2 |
| 17 | 0x7e3a65 | 0x7e3a6b | 1 | 2 |
| 18 | 0x7e3a71 | 0x7e3a8f | 1 | 2 |
| 19 | 0x7e3a91 | 0x7e3ab8 | 2 | 2 |
| 20 | 0x7e3aba | 0x7e3abc | 2 | 2 |
| 21 | 0x7e3abe | 0x7e3ad4 | 1 | 1 |
| 22 | 0x7e3ad7 | 0x7e3ae4 | 2 | 2 |
| 23 | 0x7e3af9 | 0x7e3aff | 1 | 2 |
| 24 | 0x7e3ae6 | 0x7e3af5 | 1 | 2 |
| 25 | 0x7e3b01 | 0x7e3b01 | 2 | 1 |
| 26 | 0x7e3b03 | 0x7e3b15 | 3 | 2 |
| 27 | 0x7e3ce2 | 0x7e3ce9 | 1 | 0 |
| 28 | 0x7e3b1b | 0x7e3b39 | 1 | 2 |
| 29 | 0x7e3ce2 | 0x7e3ce9 | 1 | 0 |
| 30 | 0x7e38ba | 0x7e38c0 | 1 | 1 |
| 31 | 0x7e38c8 | 0x7e38cf | 4 | 2 |
| 32 | 0x7e3b41 | 0x7e3b66 | 1 | 2 |
| 33 | 0x7e3bb2 | 0x7e3bbf | 1 | 2 |
| 34 | 0x7e3bc1 | 0x7e3bd6 | 1 | 0 |
| 35 | 0x7e3bd7 | 0x7e3bdb | 1 | 2 |
| 36 | 0x7e3bdd | 0x7e3be8 | 1 | 2 |
| 37 | 0x7e3bea | 0x7e3bef | 1 | 2 |
| 38 | 0x7e3bf1 | 0x7e3bfc | 2 | 1 |
| 39 | 0x7e3bff | 0x7e3c03 | 3 | 2 |
| 40 | 0x7e3c09 | 0x7e3c1e | 1 | 2 |
| 41 | 0x7e3c24 | 0x7e3c39 | 1 | 2 |
| 42 | 0x7e3c3f | 0x7e3c54 | 1 | 2 |
| 43 | 0x7e3c56 | 0x7e3c6b | 1 | 2 |
| 44 | 0x7e3c6d | 0x7e3c82 | 1 | 2 |
| 45 | 0x7e3c84 | 0x7e3c99 | 1 | 2 |
| 46 | 0x7e3c9b | 0x7e3cb0 | 1 | 2 |
| 47 | 0x7e3cb2 | 0x7e3cc7 | 1 | 2 |
| 48 | 0x7e3cc9 | 0x7e3cd4 | 8 | 1 |
| 49 | 0x7e3cd7 | 0x7e3ce9 | 3 | 0 |
| 50 | 0x7e38d5 | 0x7e38ef | 1 | 2 |
| 51 | 0x7e38f1 | 0x7e3918 | 2 | 2 |
| 52 | 0x7e391a | 0x7e391c | 2 | 2 |
| 53 | 0x7e391e | 0x7e3934 | 1 | 1 |
| 54 | 0x7e3937 | 0x7e3942 | 2 | 2 |
| 55 | 0x7e3ce2 | 0x7e3ce9 | 1 | 0 |
| 56 | 0x7e3b68 | 0x7e3b70 | 4 | 2 |
| 57 | 0x7e3b72 | 0x7e3b78 | 1 | 2 |
| 58 | 0x7e3b7a | 0x7e3b7c | 2 | 2 |
| 59 | 0x7e3b7e | 0x7e3b84 | 1 | 2 |
| 60 | 0x7e3b9c | 0x7e3bb1 | 2 | 0 |
| 61 | 0x7e3b86 | 0x7e3b9b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_5` | local | 10 |
| `bVar3` | local | 6 |
| `bVar6` | local | 1 |
| `iVar7` | local | 3 |
| `param_1` | param | 44 |
| `param_2` | param | 46 |
| `param_3` | param | 45 |
| `uStack_6` | local | 10 |
| `uStack_7` | local | 10 |
| `uStack_8` | local | 10 |
| `uVar1` | local | 6 |
| `uVar10` | local | 14 |
| `uVar2` | local | 3 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar8` | local | 8 |
| `uVar9` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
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
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e38a0["FUN_007e38a0"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e38a0
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e38a0
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e38a0 -->|"call"| FUN_007d34f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e38a0 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e38a0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e38a0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e38a0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e38a0 -->|"call"| FUN_007d2e30_callee
    FUN_007e1bf0_callee["FUN_007e1bf0"]
    FUN_007e38a0 -->|"call"| FUN_007e1bf0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e38a0 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e38a0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e38a0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e38a0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e38a0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e38a0 -->|"call"| FUN_007da850_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e38a0 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e38a0 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e38a0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e38a0 -->|"call"| FUN_007d2e30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e38c0` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e38db` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3900` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3908` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3927` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e392f` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e3938` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e395b` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3984` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e398c` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e39ab` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e39b3` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e39ea` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e3a53` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e3a77` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3aa0` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3aa8` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3ac7` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3acf` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3b0b` | No | No |  |
| `FUN_007e19f0` | `—` | `0x7e19f0` | `0x7e3b20` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3b49` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3b56` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e3b5c` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e3b8c` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e3ba2` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e3bc7` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e3bf7` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e3ccf` | No | No |  |
| `FUN_007d2220` | `—` | `0x7d2220` | `0x7e3cda` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3d18` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d45ce` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
