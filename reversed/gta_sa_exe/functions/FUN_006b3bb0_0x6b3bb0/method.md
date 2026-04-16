# Function: `FUN_006b3bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b3bb0` |
| **Signature** | `undefined FUN_006b3bb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6b3bb0\n0x6b3bbb"]
    BB1["Block 1\n0x6b3bc1\n0x6b3bc8"]
    BB2["Block 2\n0x6b3bca\n0x6b3bce"]
    BB3["Block 3\n0x6b3bd0\n0x6b3be6"]
    BB4["Block 4\n0x6b3bed\n0x6b3bf6"]
    BB5["Block 5\n0x6b3bf9\n0x6b3bff"]
    BB6["Block 6\n0x6b3c01\n0x6b3c01"]
    BB7["Block 7\n0x6b3c08\n0x6b3c0e"]
    BB8["Block 8\n0x6b3c10\n0x6b3c19"]
    BB9["Block 9\n0x6b3c1c\n0x6b3c67"]
    BB10["Block 10\n0x6b3c6d\n0x6b3cc3"]
    BB11["Block 11\n0x6b3cc5\n0x6b3ccb"]
    BB12["Block 12\n0x6b3cd0\n0x6b3cde"]
    BB13["Block 13\n0x6b3ce0\n0x6b3cff"]
    BB14["Block 14\n0x6b3d01\n0x6b3d01"]
    BB15["Block 15\n0x6b3d05\n0x6b3d2d"]
    BB16["Block 16\n0x6b3d2f\n0x6b3d37"]
    BB17["Block 17\n0x6b3d43\n0x6b3d4b"]
    BB18["Block 18\n0x6b3d39\n0x6b3d4d"]
    BB19["Block 19\n0x6b3d50\n0x6b3d65"]
    BB20["Block 20\n0x6b3d6a\n0x6b3dae"]
    BB21["Block 21\n0x6b3db0\n0x6b3db8"]
    BB22["Block 22\n0x6b3dbe\n0x6b3dc6"]
    BB23["Block 23\n0x6b3dc8\n0x6b3dd0"]
    BB24["Block 24\n0x6b3dd6\n0x6b3de5"]
    BB25["Block 25\n0x6b3de7\n0x6b3e49"]
    BB26["Block 26\n0x6b3e4c\n0x6b3e4e"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch"| BB4
    BB3 -->|"branch"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b3bb0 | 0x6b3bbb | 0 | 2 |
| 1 | 0x6b3bc1 | 0x6b3bc8 | 1 | 2 |
| 2 | 0x6b3bca | 0x6b3bce | 1 | 2 |
| 3 | 0x6b3bd0 | 0x6b3be6 | 1 | 2 |
| 4 | 0x6b3bed | 0x6b3bf6 | 1 | 0 |
| 5 | 0x6b3bf9 | 0x6b3bff | 3 | 2 |
| 6 | 0x6b3c01 | 0x6b3c01 | 1 | 1 |
| 7 | 0x6b3c08 | 0x6b3c0e | 2 | 2 |
| 8 | 0x6b3c10 | 0x6b3c19 | 1 | 1 |
| 9 | 0x6b3c1c | 0x6b3c67 | 2 | 2 |
| 10 | 0x6b3c6d | 0x6b3cc3 | 1 | 2 |
| 11 | 0x6b3cc5 | 0x6b3ccb | 1 | 1 |
| 12 | 0x6b3cd0 | 0x6b3cde | 2 | 2 |
| 13 | 0x6b3ce0 | 0x6b3cff | 1 | 2 |
| 14 | 0x6b3d01 | 0x6b3d01 | 1 | 1 |
| 15 | 0x6b3d05 | 0x6b3d2d | 4 | 2 |
| 16 | 0x6b3d2f | 0x6b3d37 | 1 | 2 |
| 17 | 0x6b3d43 | 0x6b3d4b | 1 | 1 |
| 18 | 0x6b3d39 | 0x6b3d4d | 1 | 1 |
| 19 | 0x6b3d50 | 0x6b3d65 | 2 | 1 |
| 20 | 0x6b3d6a | 0x6b3dae | 2 | 2 |
| 21 | 0x6b3db0 | 0x6b3db8 | 1 | 1 |
| 22 | 0x6b3dbe | 0x6b3dc6 | 2 | 2 |
| 23 | 0x6b3dc8 | 0x6b3dd0 | 1 | 1 |
| 24 | 0x6b3dd6 | 0x6b3de5 | 2 | 2 |
| 25 | 0x6b3de7 | 0x6b3e49 | 1 | 1 |
| 26 | 0x6b3e4c | 0x6b3e4e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar5` | local | 1 |
| `iVar1` | local | 4 |
| `iVar2` | local | 3 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 22 |
| `param_3` | param | 22 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | char |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7322f0, 8) |
| call_arg | callee: (ram, 0x6c25d0, 8) |
| call_arg | callee: (ram, 0x6b1350, 8) |
| call_arg | callee: (ram, 0x6b1350, 8) |
| call_arg | callee: (ram, 0x6b1600, 8) |
| call_arg | callee: (ram, 0x6b1600, 8) |
| call_arg | callee: (ram, 0x6b1600, 8) |
| call_arg | callee: (ram, 0x6b1600, 8) |
| call_arg | callee: (ram, 0x6b1600, 8) |
| call_arg | callee: (ram, 0x6b1600, 8) |
| call_arg | callee: (ram, 0x6a8580, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x50a9f0, 8) |
| call_arg | callee: (ram, 0x6d1c80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006b3bb0["FUN_006b3bb0"]
    FUN_007322f0_callee["FUN_007322f0"]
    FUN_006b3bb0 -->|"call"| FUN_007322f0_callee
    FUN_006c25d0_callee["FUN_006c25d0"]
    FUN_006b3bb0 -->|"call"| FUN_006c25d0_callee
    FUN_006b1350_callee["FUN_006b1350"]
    FUN_006b3bb0 -->|"call"| FUN_006b1350_callee
    FUN_006b1350_callee["FUN_006b1350"]
    FUN_006b3bb0 -->|"call"| FUN_006b1350_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006b3bb0 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006b3bb0 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006b3bb0 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006b3bb0 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006b3bb0 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006b3bb0 -->|"call"| FUN_006b1600_callee
    FUN_006a8580_callee["FUN_006a8580"]
    FUN_006b3bb0 -->|"call"| FUN_006a8580_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006b3bb0 -->|"call"| FUN_007f1200_callee
    FUN_0050a9f0_callee["FUN_0050a9f0"]
    FUN_006b3bb0 -->|"call"| FUN_0050a9f0_callee
    FUN_006d1c80_callee["FUN_006d1c80"]
    FUN_006b3bb0 -->|"call"| FUN_006d1c80_callee
    FUN_006d2330_callee["FUN_006d2330"]
    FUN_006b3bb0 -->|"call"| FUN_006d2330_callee
    FUN_0043df20_callee["FUN_0043df20"]
    FUN_006b3bb0 -->|"call"| FUN_0043df20_callee
    FUN_0053a050_callee["FUN_0053a050"]
    FUN_006b3bb0 -->|"call"| FUN_0053a050_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007322f0` | `—` | `0x7322f0` | `0x6b3c44` | No | No |  |
| `FUN_006c25d0` | `—` | `0x6c25d0` | `0x6b3c5c` | No | No |  |
| `FUN_006b1350` | `—` | `0x6b1350` | `0x6b3c76` | No | No |  |
| `FUN_006b1350` | `—` | `0x6b1350` | `0x6b3c80` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6b3c8a` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6b3c94` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6b3c9e` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6b3ca8` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6b3cb2` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6b3cbc` | No | No |  |
| `FUN_006a8580` | `—` | `0x6a8580` | `0x6b3ccb` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6b3cf1` | No | No |  |
| `FUN_0050a9f0` | `—` | `0x50a9f0` | `0x6b3d65` | No | No |  |
| `FUN_006d1c80` | `—` | `0x6d1c80` | `0x6b3d6c` | No | No |  |
| `FUN_006d2330` | `—` | `0x6d2330` | `0x6b3dda` | No | No |  |
| `FUN_0043df20` | `—` | `0x43df20` | `0x6b3dea` | No | No |  |
| `FUN_0053a050` | `—` | `0x53a050` | `0x6b3e08` | No | No |  |
| `FUN_00736a50` | `—` | `0x736a50` | `0x6b3e44` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8711c8` | — | — | DATA | No | Yes |
| `0x871728` | — | — | DATA | No | Yes |
| `0x871880` | — | — | DATA | No | Yes |
| `0x8719f0` | — | — | DATA | No | Yes |
| `0x871b90` | — | — | DATA | No | Yes |
| `0x871cd0` | — | — | DATA | No | Yes |
