# Function: `FUN_00806be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x806be0` |
| **Signature** | `undefined FUN_00806be0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x806be0\n0x806bed"]
    BB1["Block 1\n0x806d85\n0x806db1"]
    BB2["Block 2\n0x806bf3\n0x806bf7"]
    BB3["Block 3\n0x806db2\n0x806db2"]
    BB4["Block 4\n0x806bfd\n0x806c05"]
    BB5["Block 5\n0x806dd2\n0x806ddb"]
    BB6["Block 6\n0x806c0b\n0x806c0b"]
    BB7["Block 7\n0x806c0f\n0x806c18"]
    BB8["Block 8\n0x806c1a\n0x806c20"]
    BB9["Block 9\n0x806dd2\n0x806ddb"]
    BB10["Block 10\n0x806c26\n0x806c42"]
    BB11["Block 11\n0x806c4b\n0x806c61"]
    BB12["Block 12\n0x806c65\n0x806c77"]
    BB13["Block 13\n0x806c7d\n0x806c7f"]
    BB14["Block 14\n0x806c81\n0x806c83"]
    BB15["Block 15\n0x806c85\n0x806c88"]
    BB16["Block 16\n0x806c8e\n0x806c8e"]
    BB17["Block 17\n0x806c90\n0x806c93"]
    BB18["Block 18\n0x806c95\n0x806c9a"]
    BB19["Block 19\n0x806ca5\n0x806cad"]
    BB20["Block 20\n0x806c9c\n0x806ca3"]
    BB21["Block 21\n0x806cb1\n0x806cb5"]
    BB22["Block 22\n0x806cb7\n0x806cb9"]
    BB23["Block 23\n0x806cbb\n0x806cbe"]
    BB24["Block 24\n0x806cc0\n0x806cc2"]
    BB25["Block 25\n0x806cc4\n0x806cc7"]
    BB26["Block 26\n0x806cc9\n0x806ce9"]
    BB27["Block 27\n0x806ceb\n0x806cee"]
    BB28["Block 28\n0x806cf0\n0x806cf3"]
    BB29["Block 29\n0x806d28\n0x806d2f"]
    BB30["Block 30\n0x806cf5\n0x806cfd"]
    BB31["Block 31\n0x806cff\n0x806d20"]
    BB32["Block 32\n0x806d32\n0x806d3c"]
    BB33["Block 33\n0x806d3e\n0x806d44"]
    BB34["Block 34\n0x806d46\n0x806d4a"]
    BB35["Block 35\n0x806d4c\n0x806d55"]
    BB36["Block 36\n0x806d56\n0x806d58"]
    BB37["Block 37\n0x806d5a\n0x806d63"]
    BB38["Block 38\n0x806d66\n0x806d79"]
    BB39["Block 39\n0x806d7b\n0x806d84"]
    BB40["Block 40\n0x806dd2\n0x806ddb"]
    BB41["Block 41\n0x806c44\n0x806c46"]
    BB42["Block 42\n0x806db4\n0x806ddb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB42
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB40
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB40
    BB10 -->|"branch false"| BB41
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB32
    BB13 -->|"branch false"| BB31
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB29
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB29
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB12
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x806be0 | 0x806bed | 0 | 2 |
| 1 | 0x806d85 | 0x806db1 | 1 | 0 |
| 2 | 0x806bf3 | 0x806bf7 | 1 | 2 |
| 3 | 0x806db2 | 0x806db2 | 1 | 1 |
| 4 | 0x806bfd | 0x806c05 | 1 | 2 |
| 5 | 0x806dd2 | 0x806ddb | 1 | 0 |
| 6 | 0x806c0b | 0x806c0b | 1 | 1 |
| 7 | 0x806c0f | 0x806c18 | 2 | 2 |
| 8 | 0x806c1a | 0x806c20 | 1 | 2 |
| 9 | 0x806dd2 | 0x806ddb | 1 | 0 |
| 10 | 0x806c26 | 0x806c42 | 1 | 2 |
| 11 | 0x806c4b | 0x806c61 | 1 | 1 |
| 12 | 0x806c65 | 0x806c77 | 2 | 2 |
| 13 | 0x806c7d | 0x806c7f | 1 | 2 |
| 14 | 0x806c81 | 0x806c83 | 1 | 2 |
| 15 | 0x806c85 | 0x806c88 | 1 | 2 |
| 16 | 0x806c8e | 0x806c8e | 2 | 1 |
| 17 | 0x806c90 | 0x806c93 | 2 | 2 |
| 18 | 0x806c95 | 0x806c9a | 1 | 2 |
| 19 | 0x806ca5 | 0x806cad | 2 | 1 |
| 20 | 0x806c9c | 0x806ca3 | 1 | 1 |
| 21 | 0x806cb1 | 0x806cb5 | 2 | 2 |
| 22 | 0x806cb7 | 0x806cb9 | 1 | 2 |
| 23 | 0x806cbb | 0x806cbe | 1 | 2 |
| 24 | 0x806cc0 | 0x806cc2 | 1 | 2 |
| 25 | 0x806cc4 | 0x806cc7 | 1 | 2 |
| 26 | 0x806cc9 | 0x806ce9 | 1 | 2 |
| 27 | 0x806ceb | 0x806cee | 1 | 2 |
| 28 | 0x806cf0 | 0x806cf3 | 1 | 2 |
| 29 | 0x806d28 | 0x806d2f | 8 | 1 |
| 30 | 0x806cf5 | 0x806cfd | 1 | 1 |
| 31 | 0x806cff | 0x806d20 | 2 | 2 |
| 32 | 0x806d32 | 0x806d3c | 3 | 2 |
| 33 | 0x806d3e | 0x806d44 | 1 | 2 |
| 34 | 0x806d46 | 0x806d4a | 1 | 1 |
| 35 | 0x806d4c | 0x806d55 | 2 | 0 |
| 36 | 0x806d56 | 0x806d58 | 1 | 2 |
| 37 | 0x806d5a | 0x806d63 | 1 | 1 |
| 38 | 0x806d66 | 0x806d79 | 2 | 2 |
| 39 | 0x806d7b | 0x806d84 | 1 | 0 |
| 40 | 0x806dd2 | 0x806ddb | 1 | 0 |
| 41 | 0x806c44 | 0x806c46 | 1 | 1 |
| 42 | 0x806db4 | 0x806ddb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 6 |
| `iStack_8` | local | 15 |
| `iVar3` | local | 4 |
| `iVar7` | local | 4 |
| `iVar8` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 11 |
| `piStack_10` | local | 3 |
| `piVar2` | local | 1 |
| `piVar5` | local | 1 |
| `piVar6` | local | 4 |
| `piVar9` | local | 3 |
| `puVar4` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar1` | local | 1 |
| `uVar10` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_3 | int |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x806de0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x8050c0, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8050c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00806be0["FUN_00806be0"]
    FUN_005d9f80_caller["FUN_005d9f80"]
    FUN_005d9f80_caller --> FUN_00806be0
    FUN_0080a1a0_caller["FUN_0080a1a0"]
    FUN_0080a1a0_caller --> FUN_00806be0
    FUN_007cb2b0_caller["FUN_007cb2b0"]
    FUN_007cb2b0_caller --> FUN_00806be0
    FUN_005d7aa0_caller["FUN_005d7aa0"]
    FUN_005d7aa0_caller --> FUN_00806be0
    FUN_0074ead0_caller["FUN_0074ead0"]
    FUN_0074ead0_caller --> FUN_00806be0
    FUN_0074eb80_caller["FUN_0074eb80"]
    FUN_0074eb80_caller --> FUN_00806be0
    FUN_005d6750_caller["FUN_005d6750"]
    FUN_005d6750_caller --> FUN_00806be0
    FUN_0080a0a0_caller["FUN_0080a0a0"]
    FUN_0080a0a0_caller --> FUN_00806be0
    FUN_00815e60_caller["FUN_00815e60"]
    FUN_00815e60_caller --> FUN_00806be0
    FUN_00806de0_callee["FUN_00806de0"]
    FUN_00806be0 -->|"call"| FUN_00806de0_callee
    FUN_008050c0_callee["FUN_008050c0"]
    FUN_00806be0 -->|"call"| FUN_008050c0_callee
    FUN_008050c0_callee["FUN_008050c0"]
    FUN_00806be0 -->|"call"| FUN_008050c0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00806be0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00806be0 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00806be0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00806be0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d9f80` | `—` | `0x5d9f80` |
| `FUN_0080a1a0` | `—` | `0x80a1a0` |
| `FUN_007cb2b0` | `—` | `0x7cb2b0` |
| `FUN_005d7aa0` | `—` | `0x5d7aa0` |
| `FUN_0074ead0` | `—` | `0x74ead0` |
| `FUN_0074eb80` | `—` | `0x74eb80` |
| `FUN_005d6750` | `—` | `0x5d6750` |
| `FUN_0080a0a0` | `—` | `0x80a0a0` |
| `FUN_00815e60` | `—` | `0x815e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00806de0` | `—` | `0x806de0` | `0x806c6d` | No | No |  |
| `FUN_008050c0` | `—` | `0x8050c0` | `0x806d2a` | No | No |  |
| `FUN_008050c0` | `—` | `0x8050c0` | `0x806d70` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x806d92` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x806da0` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x806dbc` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x806dca` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6782` | FUN_005d6750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7aca` | FUN_005d7aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9faa` | FUN_005d9f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815e8f` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815f16` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a0ce` | FUN_0080a0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a1d2` | FUN_0080a1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74eafe` | FUN_0074ead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ebae` | FUN_0074eb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb363` | FUN_007cb2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
