# Function: `FUN_005900b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5900b0` |
| **Signature** | `undefined FUN_005900b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5900b0\n0x5900ed"]
    BB1["Block 1\n0x5900f0\n0x5900f8"]
    BB2["Block 2\n0x5900fa\n0x59011a"]
    BB3["Block 3\n0x590120\n0x590122"]
    BB4["Block 4\n0x590128\n0x59014b"]
    BB5["Block 5\n0x590124\n0x590126"]
    BB6["Block 6\n0x590150\n0x59015e"]
    BB7["Block 7\n0x590160\n0x590166"]
    BB8["Block 8\n0x590168\n0x590168"]
    BB9["Block 9\n0x59016a\n0x59016f"]
    BB10["Block 10\n0x590171\n0x59017f"]
    BB11["Block 11\n0x590180\n0x590186"]
    BB12["Block 12\n0x5901b5\n0x5901b7"]
    BB13["Block 13\n0x5901cd\n0x5901e2"]
    BB14["Block 14\n0x5901b9\n0x5901cb"]
    BB15["Block 15\n0x590188\n0x59018b"]
    BB16["Block 16\n0x5901a1\n0x5901b3"]
    BB17["Block 17\n0x59018d\n0x59019f"]
    BB18["Block 18\n0x5901e5\n0x5901fa"]
    BB19["Block 19\n0x5901fc\n0x590214"]
    BB20["Block 20\n0x590168\n0x590168"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB20
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB20
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB11
    BB20 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5900b0 | 0x5900ed | 0 | 1 |
| 1 | 0x5900f0 | 0x5900f8 | 2 | 2 |
| 2 | 0x5900fa | 0x59011a | 1 | 1 |
| 3 | 0x590120 | 0x590122 | 2 | 2 |
| 4 | 0x590128 | 0x59014b | 1 | 1 |
| 5 | 0x590124 | 0x590126 | 1 | 1 |
| 6 | 0x590150 | 0x59015e | 2 | 2 |
| 7 | 0x590160 | 0x590166 | 1 | 1 |
| 8 | 0x590168 | 0x590168 | 2 | 2 |
| 9 | 0x59016a | 0x59016f | 2 | 2 |
| 10 | 0x590171 | 0x59017f | 1 | 1 |
| 11 | 0x590180 | 0x590186 | 2 | 2 |
| 12 | 0x5901b5 | 0x5901b7 | 1 | 2 |
| 13 | 0x5901cd | 0x5901e2 | 1 | 1 |
| 14 | 0x5901b9 | 0x5901cb | 1 | 1 |
| 15 | 0x590188 | 0x59018b | 1 | 2 |
| 16 | 0x5901a1 | 0x5901b3 | 1 | 1 |
| 17 | 0x59018d | 0x59019f | 1 | 1 |
| 18 | 0x5901e5 | 0x5901fa | 4 | 2 |
| 19 | 0x5901fc | 0x590214 | 1 | 0 |
| 20 | 0x590168 | 0x590168 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `LStack_3c` | local | 8 |
| `auStack_24` | local | 10 |
| `auStack_34` | local | 18 |
| `iVar2` | local | 9 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar6` | local | 3 |
| `puVar7` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x731c80, 8) |
| call_arg | callee: (ram, 0x7320b0, 8) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x8580c8, 8) |
| call_arg | callee: (ram, 0x821b11, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x727270, 8) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005900b0["FUN_005900b0"]
    FUN_005902b0_caller["FUN_005902b0"]
    FUN_005902b0_caller --> FUN_005900b0
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005900b0 -->|"call"| FUN_005387d0_callee
    FUN_00731c80_callee["FUN_00731c80"]
    FUN_005900b0 -->|"call"| FUN_00731c80_callee
    FUN_007320b0_callee["FUN_007320b0"]
    FUN_005900b0 -->|"call"| FUN_007320b0_callee
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_005900b0 -->|"call"| FUN_00731a00_callee
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_005900b0 -->|"call"| FUN_007316a0_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_005900b0 -->|"call"| FUN_007319c0_callee
    None_callee[""]
    FUN_005900b0 -->|"call"| None_callee
    FUN_00821b11_callee["FUN_00821b11"]
    FUN_005900b0 -->|"call"| FUN_00821b11_callee
    _rand_callee["_rand"]
    FUN_005900b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005900b0 -->|"call"| FUN_00821b40_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005900b0 -->|"call"| FUN_00821bb5_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005900b0 -->|"call"| FUN_00821bb5_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005900b0 -->|"call"| FUN_00821bb5_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005900b0 -->|"call"| FUN_00821bb5_callee
    FUN_00727270_callee["FUN_00727270"]
    FUN_005900b0 -->|"call"| FUN_00727270_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_005900b0 -->|"call"| FUN_007316b0_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005900b0 -->|"call"| FUN_005387d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005902b0` | `—` | `0x5902b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x5900bb` | No | No |  |
| `FUN_00731c80` | `—` | `0x731c80` | `0x5900c5` | No | No |  |
| `FUN_007320b0` | `—` | `0x7320b0` | `0x5900d2` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x5900d8` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x5900dd` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x5900e3` | No | No |  |
| `0x8580c8` | `—` | `0x8580c8` | `0x5900ff` | No | No |  |
| `FUN_00821b11` | `—` | `0x821b11` | `0x59010a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x590128` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59014b` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x590197` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5901ab` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5901c3` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5901dd` | No | No |  |
| `FUN_00727270` | `—` | `0x727270` | `0x5901f1` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x5901fc` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x590206` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5902c6` | FUN_005902b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
