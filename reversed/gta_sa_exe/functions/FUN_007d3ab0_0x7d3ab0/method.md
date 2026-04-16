# Function: `FUN_007d3ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d3ab0` |
| **Signature** | `undefined FUN_007d3ab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 69 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3ab0\n0x7d3ac5"]
    BB1["Block 1\n0x7d3ac7\n0x7d3af7"]
    BB2["Block 2\n0x7d3af9\n0x7d3afc"]
    BB3["Block 3\n0x7d3afe\n0x7d3b11"]
    BB4["Block 4\n0x7d3b1a\n0x7d3b1a"]
    BB5["Block 5\n0x7d3b13\n0x7d3b18"]
    BB6["Block 6\n0x7d3b1f\n0x7d3b25"]
    BB7["Block 7\n0x7d3b28\n0x7d3b2b"]
    BB8["Block 8\n0x7d3b2d\n0x7d3b33"]
    BB9["Block 9\n0x7d3b36\n0x7d3b36"]
    BB10["Block 10\n0x7d3b3c\n0x7d3b70"]
    BB11["Block 11\n0x7d3b7f\n0x7d3b88"]
    BB12["Block 12\n0x7d3b97\n0x7d3ba5"]
    BB13["Block 13\n0x7d3ba7\n0x7d3bae"]
    BB14["Block 14\n0x7d3bb0\n0x7d3bb5"]
    BB15["Block 15\n0x7d3bb8\n0x7d3bcc"]
    BB16["Block 16\n0x7d3bce\n0x7d3bd6"]
    BB17["Block 17\n0x7d3bdb\n0x7d3be4"]
    BB18["Block 18\n0x7d3bea\n0x7d3bef"]
    BB19["Block 19\n0x7d3bf5\n0x7d3c07"]
    BB20["Block 20\n0x7d3dc2\n0x7d3dc9"]
    BB21["Block 21\n0x7d3dcb\n0x7d3dcd"]
    BB22["Block 22\n0x7d3dcf\n0x7d3de1"]
    BB23["Block 23\n0x7d3e19\n0x7d3e1d"]
    BB24["Block 24\n0x7d3c08\n0x7d3c0f"]
    BB25["Block 25\n0x7d3c21\n0x7d3c2a"]
    BB26["Block 26\n0x7d3de2\n0x7d3de7"]
    BB27["Block 27\n0x7d3df0\n0x7d3df7"]
    BB28["Block 28\n0x7d3df9\n0x7d3dfb"]
    BB29["Block 29\n0x7d3dfd\n0x7d3dfd"]
    BB30["Block 30\n0x7d3de9\n0x7d3dee"]
    BB31["Block 31\n0x7d3e02\n0x7d3e08"]
    BB32["Block 32\n0x7d3e0b\n0x7d3e1d"]
    BB33["Block 33\n0x7d3c30\n0x7d3c3e"]
    BB34["Block 34\n0x7d3c4d\n0x7d3c56"]
    BB35["Block 35\n0x7d3c65\n0x7d3c6e"]
    BB36["Block 36\n0x7d3c7d\n0x7d3c86"]
    BB37["Block 37\n0x7d3c95\n0x7d3c9e"]
    BB38["Block 38\n0x7d3cad\n0x7d3cb6"]
    BB39["Block 39\n0x7d3cc5\n0x7d3cce"]
    BB40["Block 40\n0x7d3cdd\n0x7d3ce6"]
    BB41["Block 41\n0x7d3cf5\n0x7d3cfe"]
    BB42["Block 42\n0x7d3d0d\n0x7d3d16"]
    BB43["Block 43\n0x7d3d25\n0x7d3d2e"]
    BB44["Block 44\n0x7d3d3d\n0x7d3d46"]
    BB45["Block 45\n0x7d3d55\n0x7d3d5e"]
    BB46["Block 46\n0x7d3d6d\n0x7d3d76"]
    BB47["Block 47\n0x7d3d85\n0x7d3d8e"]
    BB48["Block 48\n0x7d3d9d\n0x7d3da6"]
    BB49["Block 49\n0x7d3db5\n0x7d3dbd"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB24
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB10
    BB17 -->|"branch false"| BB10
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB32
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    BB49 -->|"fallthrough"| BB10
    MORE["... 19 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d3ab0 | 0x7d3ac5 | 0 | 2 |
| 1 | 0x7d3ac7 | 0x7d3af7 | 1 | 2 |
| 2 | 0x7d3af9 | 0x7d3afc | 1 | 2 |
| 3 | 0x7d3afe | 0x7d3b11 | 1 | 2 |
| 4 | 0x7d3b1a | 0x7d3b1a | 2 | 1 |
| 5 | 0x7d3b13 | 0x7d3b18 | 1 | 1 |
| 6 | 0x7d3b1f | 0x7d3b25 | 2 | 1 |
| 7 | 0x7d3b28 | 0x7d3b2b | 2 | 2 |
| 8 | 0x7d3b2d | 0x7d3b33 | 1 | 1 |
| 9 | 0x7d3b36 | 0x7d3b36 | 3 | 1 |
| 10 | 0x7d3b3c | 0x7d3b70 | 23 | 2 |
| 11 | 0x7d3b7f | 0x7d3b88 | 1 | 2 |
| 12 | 0x7d3b97 | 0x7d3ba5 | 1 | 2 |
| 13 | 0x7d3ba7 | 0x7d3bae | 1 | 2 |
| 14 | 0x7d3bb0 | 0x7d3bb5 | 1 | 1 |
| 15 | 0x7d3bb8 | 0x7d3bcc | 2 | 2 |
| 16 | 0x7d3bce | 0x7d3bd6 | 1 | 1 |
| 17 | 0x7d3bdb | 0x7d3be4 | 1 | 2 |
| 18 | 0x7d3bea | 0x7d3bef | 1 | 2 |
| 19 | 0x7d3bf5 | 0x7d3c07 | 1 | 0 |
| 20 | 0x7d3dc2 | 0x7d3dc9 | 1 | 2 |
| 21 | 0x7d3dcb | 0x7d3dcd | 1 | 2 |
| 22 | 0x7d3dcf | 0x7d3de1 | 1 | 0 |
| 23 | 0x7d3e19 | 0x7d3e1d | 2 | 0 |
| 24 | 0x7d3c08 | 0x7d3c0f | 1 | 2 |
| 25 | 0x7d3c21 | 0x7d3c2a | 1 | 2 |
| 26 | 0x7d3de2 | 0x7d3de7 | 1 | 2 |
| 27 | 0x7d3df0 | 0x7d3df7 | 1 | 2 |
| 28 | 0x7d3df9 | 0x7d3dfb | 1 | 2 |
| 29 | 0x7d3dfd | 0x7d3dfd | 1 | 1 |
| 30 | 0x7d3de9 | 0x7d3dee | 1 | 1 |
| 31 | 0x7d3e02 | 0x7d3e08 | 2 | 1 |
| 32 | 0x7d3e0b | 0x7d3e1d | 3 | 0 |
| 33 | 0x7d3c30 | 0x7d3c3e | 1 | 2 |
| 34 | 0x7d3c4d | 0x7d3c56 | 1 | 2 |
| 35 | 0x7d3c65 | 0x7d3c6e | 1 | 2 |
| 36 | 0x7d3c7d | 0x7d3c86 | 1 | 2 |
| 37 | 0x7d3c95 | 0x7d3c9e | 1 | 2 |
| 38 | 0x7d3cad | 0x7d3cb6 | 1 | 2 |
| 39 | 0x7d3cc5 | 0x7d3cce | 1 | 2 |
| 40 | 0x7d3cdd | 0x7d3ce6 | 1 | 2 |
| 41 | 0x7d3cf5 | 0x7d3cfe | 1 | 2 |
| 42 | 0x7d3d0d | 0x7d3d16 | 1 | 2 |
| 43 | 0x7d3d25 | 0x7d3d2e | 1 | 2 |
| 44 | 0x7d3d3d | 0x7d3d46 | 1 | 2 |
| 45 | 0x7d3d55 | 0x7d3d5e | 1 | 2 |
| 46 | 0x7d3d6d | 0x7d3d76 | 1 | 2 |
| 47 | 0x7d3d85 | 0x7d3d8e | 1 | 2 |
| 48 | 0x7d3d9d | 0x7d3da6 | 1 | 2 |
| 49 | 0x7d3db5 | 0x7d3dbd | 1 | 1 |
| 50 | 0x7d3da8 | 0x7d3db0 | 1 | 1 |
| 51 | 0x7d3d90 | 0x7d3d98 | 1 | 1 |
| 52 | 0x7d3d78 | 0x7d3d80 | 1 | 1 |
| 53 | 0x7d3d60 | 0x7d3d68 | 1 | 1 |
| 54 | 0x7d3d48 | 0x7d3d50 | 1 | 1 |
| 55 | 0x7d3d30 | 0x7d3d38 | 1 | 1 |
| 56 | 0x7d3d18 | 0x7d3d20 | 1 | 1 |
| 57 | 0x7d3d00 | 0x7d3d08 | 1 | 1 |
| 58 | 0x7d3ce8 | 0x7d3cf0 | 1 | 1 |
| 59 | 0x7d3cd0 | 0x7d3cd8 | 1 | 1 |
| 60 | 0x7d3cb8 | 0x7d3cc0 | 1 | 1 |
| 61 | 0x7d3ca0 | 0x7d3ca8 | 1 | 1 |
| 62 | 0x7d3c88 | 0x7d3c90 | 1 | 1 |
| 63 | 0x7d3c70 | 0x7d3c78 | 1 | 1 |
| 64 | 0x7d3c58 | 0x7d3c60 | 1 | 1 |
| 65 | 0x7d3c40 | 0x7d3c48 | 1 | 1 |
| 66 | 0x7d3c11 | 0x7d3c1c | 1 | 1 |
| 67 | 0x7d3b8a | 0x7d3b95 | 1 | 1 |
| 68 | 0x7d3b72 | 0x7d3b7d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar6` | local | 4 |
| `param_1` | param | 39 |
| `param_2` | param | 39 |
| `pcVar7` | local | 6 |
| `piVar1` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7da850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d2ca0, 8) |
| call_arg | callee: (ram, 0x7d2ca0, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7e19f0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7e1a70, 8) |
| call_arg | callee: (ram, 0x7e1f70, 8) |
| call_arg | callee: (ram, 0x7e2600, 8) |
| call_arg | callee: (ram, 0x7d3480, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7e6560, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7e21f0, 8) |
| call_arg | callee: (ram, 0x7e48e0, 8) |
| call_arg | callee: (ram, 0x7e2ee0, 8) |
| call_arg | callee: (ram, 0x7e2770, 8) |
| call_arg | callee: (ram, 0x7e4c40, 8) |
| call_arg | callee: (ram, 0x7e5240, 8) |
| call_arg | callee: (ram, 0x7e5520, 8) |
| call_arg | callee: (ram, 0x7e5a10, 8) |
| call_arg | callee: (ram, 0x7e4f60, 8) |
| call_arg | callee: (ram, 0x7e2b20, 8) |
| call_arg | callee: (ram, 0x7e38a0, 8) |
| call_arg | callee: (ram, 0x7e3cf0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007d3ab0["FUN_007d3ab0"]
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_007d3ab0
    FUN_007da850_callee["FUN_007da850"]
    FUN_007d3ab0 -->|"call"| FUN_007da850_callee
    FUN_007d2ca0_callee["FUN_007d2ca0"]
    FUN_007d3ab0 -->|"call"| FUN_007d2ca0_callee
    FUN_007d2ca0_callee["FUN_007d2ca0"]
    FUN_007d3ab0 -->|"call"| FUN_007d2ca0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d3ab0 -->|"call"| FUN_007d34f0_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007d3ab0 -->|"call"| FUN_007da850_callee
    FUN_007e19f0_callee["FUN_007e19f0"]
    FUN_007d3ab0 -->|"call"| FUN_007e19f0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007d3ab0 -->|"call"| FUN_007d2e10_callee
    FUN_007e1a70_callee["FUN_007e1a70"]
    FUN_007d3ab0 -->|"call"| FUN_007e1a70_callee
    FUN_007e1f70_callee["FUN_007e1f70"]
    FUN_007d3ab0 -->|"call"| FUN_007e1f70_callee
    FUN_007e2600_callee["FUN_007e2600"]
    FUN_007d3ab0 -->|"call"| FUN_007e2600_callee
    FUN_007d3480_callee["FUN_007d3480"]
    FUN_007d3ab0 -->|"call"| FUN_007d3480_callee
    FUN_007e6560_callee["FUN_007e6560"]
    FUN_007d3ab0 -->|"call"| FUN_007e6560_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d3ab0 -->|"call"| FUN_007d34f0_callee
    FUN_007e21f0_callee["FUN_007e21f0"]
    FUN_007d3ab0 -->|"call"| FUN_007e21f0_callee
    FUN_007e48e0_callee["FUN_007e48e0"]
    FUN_007d3ab0 -->|"call"| FUN_007e48e0_callee
    FUN_007e2ee0_callee["FUN_007e2ee0"]
    FUN_007d3ab0 -->|"call"| FUN_007e2ee0_callee
    FUN_007e2770_callee["FUN_007e2770"]
    FUN_007d3ab0 -->|"call"| FUN_007e2770_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007da850` | `—` | `0x7da850` | `0x7d3adb` | No | No |  |
| `FUN_007d2ca0` | `—` | `0x7d2ca0` | `0x7d3aed` | No | No |  |
| `FUN_007d2ca0` | `—` | `0x7d2ca0` | `0x7d3b07` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d3b20` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7d3b44` | No | No |  |
| `FUN_007e19f0` | `—` | `0x7e19f0` | `0x7d3b4e` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7d3b56` | No | No |  |
| `FUN_007e1a70` | `—` | `0x7e1a70` | `0x7d3b5f` | No | No |  |
| `FUN_007e1f70` | `—` | `0x7e1f70` | `0x7d3b75` | No | No |  |
| `FUN_007e2600` | `—` | `0x7e2600` | `0x7d3b8d` | No | No |  |
| `FUN_007d3480` | `—` | `0x7d3480` | `0x7d3b99` | No | No |  |
| `FUN_007e6560` | `—` | `0x7e6560` | `0x7d3bbb` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d3bfb` | No | No |  |
| `FUN_007e21f0` | `—` | `0x7e21f0` | `0x7d3c14` | No | No |  |
| `FUN_007e48e0` | `—` | `0x7e48e0` | `0x7d3c40` | No | No |  |
| `FUN_007e2ee0` | `—` | `0x7e2ee0` | `0x7d3c58` | No | No |  |
| `FUN_007e2770` | `—` | `0x7e2770` | `0x7d3c70` | No | No |  |
| `FUN_007e4c40` | `—` | `0x7e4c40` | `0x7d3c88` | No | No |  |
| `FUN_007e5240` | `—` | `0x7e5240` | `0x7d3ca0` | No | No |  |
| `FUN_007e5520` | `—` | `0x7e5520` | `0x7d3cb8` | No | No |  |
| `FUN_007e5a10` | `—` | `0x7e5a10` | `0x7d3cd0` | No | No |  |
| `FUN_007e4f60` | `—` | `0x7e4f60` | `0x7d3ce8` | No | No |  |
| `FUN_007e2b20` | `—` | `0x7e2b20` | `0x7d3d00` | No | No |  |
| `FUN_007e38a0` | `—` | `0x7e38a0` | `0x7d3d18` | No | No |  |
| `FUN_007e3cf0` | `—` | `0x7e3cf0` | `0x7d3d30` | No | No |  |
| `FUN_007e41a0` | `—` | `0x7e41a0` | `0x7d3d48` | No | No |  |
| `FUN_007e61d0` | `—` | `0x7e61d0` | `0x7d3d60` | No | No |  |
| `FUN_007e5e90` | `—` | `0x7e5e90` | `0x7d3d78` | No | No |  |
| `FUN_007e4500` | `—` | `0x7e4500` | `0x7d3d90` | No | No |  |
| `FUN_007e6370` | `—` | `0x7e6370` | `0x7d3da8` | No | No |  |
| `FUN_007e6560` | `—` | `0x7e6560` | `0x7d3db5` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d3dd5` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d3e03` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfacf` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
