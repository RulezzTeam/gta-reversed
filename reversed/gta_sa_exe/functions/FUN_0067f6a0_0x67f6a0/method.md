# Function: `FUN_0067f6a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67f6a0` |
| **Signature** | `undefined FUN_0067f6a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x67f6a0\n0x67f6ae"]
    BB1["Block 1\n0x67f6b4\n0x67f6b9"]
    BB2["Block 2\n0x67fa11\n0x67fa16"]
    BB3["Block 3\n0x67fa18\n0x67fa1d"]
    BB4["Block 4\n0x67fa20\n0x67fa25"]
    BB5["Block 5\n0x67fa27\n0x67fa41"]
    BB6["Block 6\n0x67fa44\n0x67fa56"]
    BB7["Block 7\n0x67f6bf\n0x67f6f6"]
    BB8["Block 8\n0x67f6f7\n0x67f6f7"]
    BB9["Block 9\n0x67f6f7\n0x67f6f7"]
    BB10["Block 10\n0x67f6f9\n0x67f72f"]
    BB11["Block 11\n0x67f739\n0x67f74b"]
    BB12["Block 12\n0x67f74d\n0x67f74d"]
    BB13["Block 13\n0x67f731\n0x67f737"]
    BB14["Block 14\n0x67f753\n0x67f761"]
    BB15["Block 15\n0x67f76d\n0x67f782"]
    BB16["Block 16\n0x67f784\n0x67f786"]
    BB17["Block 17\n0x67f78a\n0x67f7ad"]
    BB18["Block 18\n0x67f7b3\n0x67f7d0"]
    BB19["Block 19\n0x67f921\n0x67f941"]
    BB20["Block 20\n0x67f978\n0x67f98b"]
    BB21["Block 21\n0x67f98d\n0x67f997"]
    BB22["Block 22\n0x67f943\n0x67f943"]
    BB23["Block 23\n0x67f94d\n0x67f963"]
    BB24["Block 24\n0x67f969\n0x67f973"]
    BB25["Block 25\n0x67f7d6\n0x67f7e4"]
    BB26["Block 26\n0x67f7e6\n0x67f7e6"]
    BB27["Block 27\n0x67f7ec\n0x67f802"]
    BB28["Block 28\n0x67f808\n0x67f808"]
    BB29["Block 29\n0x67f80c\n0x67f840"]
    BB30["Block 30\n0x67f843\n0x67f856"]
    BB31["Block 31\n0x67f85c\n0x67f879"]
    BB32["Block 32\n0x67f999\n0x67f9b9"]
    BB33["Block 33\n0x67f9f0\n0x67fa03"]
    BB34["Block 34\n0x67fa05\n0x67fa0f"]
    BB35["Block 35\n0x67f9bb\n0x67f9bb"]
    BB36["Block 36\n0x67f9c5\n0x67f9db"]
    BB37["Block 37\n0x67f9e1\n0x67f9eb"]
    BB38["Block 38\n0x67f87f\n0x67f88d"]
    BB39["Block 39\n0x67f88f\n0x67f88f"]
    BB40["Block 40\n0x67f895\n0x67f8ab"]
    BB41["Block 41\n0x67f8b1\n0x67f8b1"]
    BB42["Block 42\n0x67f8b5\n0x67f8e9"]
    BB43["Block 43\n0x67f8ec\n0x67f91e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB43
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB41
    BB37 -->|"fallthrough"| BB42
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67f6a0 | 0x67f6ae | 0 | 2 |
| 1 | 0x67f6b4 | 0x67f6b9 | 1 | 2 |
| 2 | 0x67fa11 | 0x67fa16 | 2 | 2 |
| 3 | 0x67fa18 | 0x67fa1d | 1 | 1 |
| 4 | 0x67fa20 | 0x67fa25 | 2 | 2 |
| 5 | 0x67fa27 | 0x67fa41 | 1 | 0 |
| 6 | 0x67fa44 | 0x67fa56 | 1 | 0 |
| 7 | 0x67f6bf | 0x67f6f6 | 1 | 1 |
| 8 | 0x67f6f7 | 0x67f6f7 | 2 | 2 |
| 9 | 0x67f6f7 | 0x67f6f7 | 1 | 1 |
| 10 | 0x67f6f9 | 0x67f72f | 1 | 2 |
| 11 | 0x67f739 | 0x67f74b | 1 | 2 |
| 12 | 0x67f74d | 0x67f74d | 1 | 1 |
| 13 | 0x67f731 | 0x67f737 | 1 | 1 |
| 14 | 0x67f753 | 0x67f761 | 3 | 2 |
| 15 | 0x67f76d | 0x67f782 | 1 | 2 |
| 16 | 0x67f784 | 0x67f786 | 1 | 1 |
| 17 | 0x67f78a | 0x67f7ad | 3 | 2 |
| 18 | 0x67f7b3 | 0x67f7d0 | 1 | 2 |
| 19 | 0x67f921 | 0x67f941 | 1 | 2 |
| 20 | 0x67f978 | 0x67f98b | 1 | 2 |
| 21 | 0x67f98d | 0x67f997 | 1 | 1 |
| 22 | 0x67f943 | 0x67f943 | 1 | 1 |
| 23 | 0x67f94d | 0x67f963 | 3 | 2 |
| 24 | 0x67f969 | 0x67f973 | 1 | 1 |
| 25 | 0x67f7d6 | 0x67f7e4 | 1 | 2 |
| 26 | 0x67f7e6 | 0x67f7e6 | 1 | 1 |
| 27 | 0x67f7ec | 0x67f802 | 2 | 1 |
| 28 | 0x67f808 | 0x67f808 | 2 | 1 |
| 29 | 0x67f80c | 0x67f840 | 2 | 1 |
| 30 | 0x67f843 | 0x67f856 | 2 | 2 |
| 31 | 0x67f85c | 0x67f879 | 1 | 2 |
| 32 | 0x67f999 | 0x67f9b9 | 1 | 2 |
| 33 | 0x67f9f0 | 0x67fa03 | 1 | 2 |
| 34 | 0x67fa05 | 0x67fa0f | 1 | 1 |
| 35 | 0x67f9bb | 0x67f9bb | 1 | 1 |
| 36 | 0x67f9c5 | 0x67f9db | 3 | 2 |
| 37 | 0x67f9e1 | 0x67f9eb | 1 | 1 |
| 38 | 0x67f87f | 0x67f88d | 1 | 2 |
| 39 | 0x67f88f | 0x67f88f | 1 | 1 |
| 40 | 0x67f895 | 0x67f8ab | 2 | 1 |
| 41 | 0x67f8b1 | 0x67f8b1 | 2 | 1 |
| 42 | 0x67f8b5 | 0x67f8e9 | 2 | 1 |
| 43 | 0x67f8ec | 0x67f91e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_18` | local | 6 |
| `fStack_1c` | local | 14 |
| `fVar1` | local | 6 |
| `fVar12` | local | 14 |
| `fVar13` | local | 2 |
| `fVar5` | local | 4 |
| `iVar2` | local | 1 |
| `iVar7` | local | 3 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar10` | local | 3 |
| `puVar11` | local | 3 |
| `puVar9` | local | 1 |
| `uVar3` | local | 2 |
| `uVar4` | local | 2 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f2450, 8) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| call_arg | callee: (ram, 0x4c5400, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c5400, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x749b20, 8) |
| call_arg | callee: (ram, 0x67b7f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0067f6a0["FUN_0067f6a0"]
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_0067f6a0 -->|"call"| FUN_00734a40_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_0067f6a0 -->|"call"| FUN_007c5120_callee
    FUN_007f2450_callee["FUN_007f2450"]
    FUN_0067f6a0 -->|"call"| FUN_007f2450_callee
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_0067f6a0 -->|"call"| FUN_007f1fd0_callee
    FUN_004c5400_callee["FUN_004c5400"]
    FUN_0067f6a0 -->|"call"| FUN_004c5400_callee
    None_callee[""]
    FUN_0067f6a0 -->|"call"| None_callee
    None_callee[""]
    FUN_0067f6a0 -->|"call"| None_callee
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_0067f6a0 -->|"call"| FUN_007f1fd0_callee
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_0067f6a0 -->|"call"| FUN_007f1fd0_callee
    FUN_004c5400_callee["FUN_004c5400"]
    FUN_0067f6a0 -->|"call"| FUN_004c5400_callee
    None_callee[""]
    FUN_0067f6a0 -->|"call"| None_callee
    None_callee[""]
    FUN_0067f6a0 -->|"call"| None_callee
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_0067f6a0 -->|"call"| FUN_007f1fd0_callee
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_0067f6a0 -->|"call"| FUN_007f1fd0_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_0067f6a0 -->|"call"| FUN_007f0910_callee
    FUN_00749b20_callee["FUN_00749b20"]
    FUN_0067f6a0 -->|"call"| FUN_00749b20_callee
    FUN_0067b7f0_callee["FUN_0067b7f0"]
    FUN_0067f6a0 -->|"call"| FUN_0067b7f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734a40` | `—` | `0x734a40` | `0x67f6c9` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x67f6cf` | No | No |  |
| `FUN_007f2450` | `—` | `0x7f2450` | `0x67f6f9` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x67f70b` | No | No |  |
| `FUN_004c5400` | `—` | `0x4c5400` | `0x67f7a3` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x67f7f4` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x67f800` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x67f819` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x67f82b` | No | No |  |
| `FUN_004c5400` | `—` | `0x4c5400` | `0x67f84c` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x67f89d` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x67f8a9` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x67f8c2` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x67f8d4` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x67f8f1` | No | No |  |
| `FUN_00749b20` | `—` | `0x749b20` | `0x67f8fa` | No | No |  |
| `FUN_0067b7f0` | `—` | `0x67b7f0` | `0x67f909` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x67fa18` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x67fa27` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e793e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
