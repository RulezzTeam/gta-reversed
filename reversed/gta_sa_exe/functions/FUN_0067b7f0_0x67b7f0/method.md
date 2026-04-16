# Function: `FUN_0067b7f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67b7f0` |
| **Signature** | `undefined FUN_0067b7f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x67b7f0\n0x67b7ff"]
    BB1["Block 1\n0x67b805\n0x67b80e"]
    BB2["Block 2\n0x67b814\n0x67b819"]
    BB3["Block 3\n0x67b81b\n0x67b84f"]
    BB4["Block 4\n0x67b851\n0x67b86a"]
    BB5["Block 5\n0x67b871\n0x67b876"]
    BB6["Block 6\n0x67b878\n0x67b8ac"]
    BB7["Block 7\n0x67b8ae\n0x67b8c7"]
    BB8["Block 8\n0x67b8cf\n0x67b8d6"]
    BB9["Block 9\n0x67b8d8\n0x67b8f3"]
    BB10["Block 10\n0x67b8fd\n0x67b902"]
    BB11["Block 11\n0x67b904\n0x67b92c"]
    BB12["Block 12\n0x67b931\n0x67b936"]
    BB13["Block 13\n0x67b938\n0x67b960"]
    BB14["Block 14\n0x67b965\n0x67b96a"]
    BB15["Block 15\n0x67b96c\n0x67b97a"]
    BB16["Block 16\n0x67b980\n0x67b980"]
    BB17["Block 17\n0x67b97c\n0x67b97e"]
    BB18["Block 18\n0x67b982\n0x67b995"]
    BB19["Block 19\n0x67b9bb\n0x67b9c3"]
    BB20["Block 20\n0x67b9c5\n0x67b9dc"]
    BB21["Block 21\n0x67b9de\n0x67b9de"]
    BB22["Block 22\n0x67b997\n0x67b9b0"]
    BB23["Block 23\n0x67b9b2\n0x67b9b9"]
    BB24["Block 24\n0x67b9e5\n0x67b9ea"]
    BB25["Block 25\n0x67b9ec\n0x67b9f2"]
    BB26["Block 26\n0x67b9f7\n0x67b9fc"]
    BB27["Block 27\n0x67b9fe\n0x67ba04"]
    BB28["Block 28\n0x67ba09\n0x67ba0d"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67b7f0 | 0x67b7ff | 0 | 2 |
| 1 | 0x67b805 | 0x67b80e | 1 | 2 |
| 2 | 0x67b814 | 0x67b819 | 1 | 2 |
| 3 | 0x67b81b | 0x67b84f | 1 | 2 |
| 4 | 0x67b851 | 0x67b86a | 1 | 1 |
| 5 | 0x67b871 | 0x67b876 | 3 | 2 |
| 6 | 0x67b878 | 0x67b8ac | 1 | 2 |
| 7 | 0x67b8ae | 0x67b8c7 | 1 | 1 |
| 8 | 0x67b8cf | 0x67b8d6 | 5 | 2 |
| 9 | 0x67b8d8 | 0x67b8f3 | 1 | 1 |
| 10 | 0x67b8fd | 0x67b902 | 2 | 2 |
| 11 | 0x67b904 | 0x67b92c | 1 | 1 |
| 12 | 0x67b931 | 0x67b936 | 2 | 2 |
| 13 | 0x67b938 | 0x67b960 | 1 | 1 |
| 14 | 0x67b965 | 0x67b96a | 2 | 2 |
| 15 | 0x67b96c | 0x67b97a | 1 | 2 |
| 16 | 0x67b980 | 0x67b980 | 2 | 1 |
| 17 | 0x67b97c | 0x67b97e | 1 | 1 |
| 18 | 0x67b982 | 0x67b995 | 2 | 2 |
| 19 | 0x67b9bb | 0x67b9c3 | 1 | 2 |
| 20 | 0x67b9c5 | 0x67b9dc | 1 | 2 |
| 21 | 0x67b9de | 0x67b9de | 1 | 1 |
| 22 | 0x67b997 | 0x67b9b0 | 1 | 2 |
| 23 | 0x67b9b2 | 0x67b9b9 | 1 | 1 |
| 24 | 0x67b9e5 | 0x67b9ea | 5 | 2 |
| 25 | 0x67b9ec | 0x67b9f2 | 1 | 1 |
| 26 | 0x67b9f7 | 0x67b9fc | 2 | 2 |
| 27 | 0x67b9fe | 0x67ba04 | 1 | 1 |
| 28 | 0x67ba09 | 0x67ba0d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `fVar1` | local | 2 |
| `iVar3` | local | 1 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_4` | local | 26 |
| `uStack_8` | local | 26 |
| `uStack_c` | local | 26 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| call_arg | callee: (ram, 0x4aa910, 8) |
| call_arg | callee: (ram, 0x4aa890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| call_arg | callee: (ram, 0x4aa910, 8) |
| call_arg | callee: (ram, 0x4aa890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c5400, 8) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x4aa630, 8) |
| call_arg | callee: (ram, 0x4aa660, 8) |
| call_arg | callee: (ram, 0x4c5400, 8) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x4aa630, 8) |
| call_arg | callee: (ram, 0x4aa660, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa6c0, 8) |
| call_arg | callee: (ram, 0x4aa6c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0067b7f0["FUN_0067b7f0"]
    FUN_0067f6a0_caller["FUN_0067f6a0"]
    FUN_0067f6a0_caller --> FUN_0067b7f0
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0067b7f0 -->|"call"| FUN_004a9be0_callee
    FUN_004aa2f0_callee["FUN_004aa2f0"]
    FUN_0067b7f0 -->|"call"| FUN_004aa2f0_callee
    FUN_004aa910_callee["FUN_004aa910"]
    FUN_0067b7f0 -->|"call"| FUN_004aa910_callee
    FUN_004aa890_callee["FUN_004aa890"]
    FUN_0067b7f0 -->|"call"| FUN_004aa890_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0067b7f0 -->|"call"| FUN_004a9be0_callee
    FUN_004aa2f0_callee["FUN_004aa2f0"]
    FUN_0067b7f0 -->|"call"| FUN_004aa2f0_callee
    FUN_004aa910_callee["FUN_004aa910"]
    FUN_0067b7f0 -->|"call"| FUN_004aa910_callee
    FUN_004aa890_callee["FUN_004aa890"]
    FUN_0067b7f0 -->|"call"| FUN_004aa890_callee
    FUN_004c5400_callee["FUN_004c5400"]
    FUN_0067b7f0 -->|"call"| FUN_004c5400_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_0067b7f0 -->|"call"| FUN_007f0990_callee
    FUN_004aa630_callee["FUN_004aa630"]
    FUN_0067b7f0 -->|"call"| FUN_004aa630_callee
    FUN_004aa660_callee["FUN_004aa660"]
    FUN_0067b7f0 -->|"call"| FUN_004aa660_callee
    FUN_004c5400_callee["FUN_004c5400"]
    FUN_0067b7f0 -->|"call"| FUN_004c5400_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_0067b7f0 -->|"call"| FUN_007f0990_callee
    FUN_004aa630_callee["FUN_004aa630"]
    FUN_0067b7f0 -->|"call"| FUN_004aa630_callee
    FUN_004aa660_callee["FUN_004aa660"]
    FUN_0067b7f0 -->|"call"| FUN_004aa660_callee
    FUN_004aa6c0_callee["FUN_004aa6c0"]
    FUN_0067b7f0 -->|"call"| FUN_004aa6c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067f6a0` | `—` | `0x67f6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x67b845` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x67b853` | No | No |  |
| `FUN_004aa910` | `—` | `0x4aa910` | `0x67b85d` | No | No |  |
| `FUN_004aa890` | `—` | `0x4aa890` | `0x67b865` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x67b8a2` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x67b8b0` | No | No |  |
| `FUN_004aa910` | `—` | `0x4aa910` | `0x67b8ba` | No | No |  |
| `FUN_004aa890` | `—` | `0x4aa890` | `0x67b8c2` | No | No |  |
| `FUN_004c5400` | `—` | `0x4c5400` | `0x67b90d` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x67b913` | No | No |  |
| `FUN_004aa630` | `—` | `0x4aa630` | `0x67b91f` | No | No |  |
| `FUN_004aa660` | `—` | `0x4aa660` | `0x67b92c` | No | No |  |
| `FUN_004c5400` | `—` | `0x4c5400` | `0x67b941` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x67b947` | No | No |  |
| `FUN_004aa630` | `—` | `0x4aa630` | `0x67b953` | No | No |  |
| `FUN_004aa660` | `—` | `0x4aa660` | `0x67b960` | No | No |  |
| `FUN_004aa6c0` | `—` | `0x4aa6c0` | `0x67b9f2` | No | No |  |
| `FUN_004aa6c0` | `—` | `0x4aa6c0` | `0x67ba04` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67f909` | FUN_0067f6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
