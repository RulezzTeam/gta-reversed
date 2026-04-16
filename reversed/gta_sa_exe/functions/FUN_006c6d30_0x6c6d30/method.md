# Function: `FUN_006c6d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c6d30` |
| **Signature** | `undefined FUN_006c6d30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6c6d30\n0x6c6d3c"]
    BB1["Block 1\n0x6c6d42\n0x6c6d46"]
    BB2["Block 2\n0x6c6d48\n0x6c6d52"]
    BB3["Block 3\n0x6c6d54\n0x6c6d5c"]
    BB4["Block 4\n0x6c6d5e\n0x6c6d62"]
    BB5["Block 5\n0x6c6d64\n0x6c6d77"]
    BB6["Block 6\n0x6c6d7a\n0x6c6d8c"]
    BB7["Block 7\n0x6c6d8e\n0x6c6d9b"]
    BB8["Block 8\n0x6c6d9d\n0x6c6de9"]
    BB9["Block 9\n0x6c6dec\n0x6c6df2"]
    BB10["Block 10\n0x6c6df4\n0x6c6df4"]
    BB11["Block 11\n0x6c6dfa\n0x6c6dff"]
    BB12["Block 12\n0x6c6e01\n0x6c6e17"]
    BB13["Block 13\n0x6c6e1a\n0x6c6e59"]
    BB14["Block 14\n0x6c6e5f\n0x6c6e63"]
    BB15["Block 15\n0x6c6e69\n0x6c6ee6"]
    BB16["Block 16\n0x6c6ee8\n0x6c6ee8"]
    BB17["Block 17\n0x6c6eeb\n0x6c6f0f"]
    BB18["Block 18\n0x6c6f1b\n0x6c6f23"]
    BB19["Block 19\n0x6c6f11\n0x6c6f25"]
    BB20["Block 20\n0x6c6f28\n0x6c6f88"]
    BB21["Block 21\n0x6c6f8a\n0x6c6f92"]
    BB22["Block 22\n0x6c6f98\n0x6c6fa0"]
    BB23["Block 23\n0x6c6fa2\n0x6c6faa"]
    BB24["Block 24\n0x6c6fb0\n0x6c7042"]
    BB25["Block 25\n0x6c7045\n0x6c7048"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c6d30 | 0x6c6d3c | 0 | 2 |
| 1 | 0x6c6d42 | 0x6c6d46 | 1 | 2 |
| 2 | 0x6c6d48 | 0x6c6d52 | 1 | 2 |
| 3 | 0x6c6d54 | 0x6c6d5c | 1 | 2 |
| 4 | 0x6c6d5e | 0x6c6d62 | 1 | 2 |
| 5 | 0x6c6d64 | 0x6c6d77 | 1 | 0 |
| 6 | 0x6c6d7a | 0x6c6d8c | 4 | 2 |
| 7 | 0x6c6d8e | 0x6c6d9b | 1 | 2 |
| 8 | 0x6c6d9d | 0x6c6de9 | 2 | 1 |
| 9 | 0x6c6dec | 0x6c6df2 | 2 | 2 |
| 10 | 0x6c6df4 | 0x6c6df4 | 1 | 1 |
| 11 | 0x6c6dfa | 0x6c6dff | 2 | 2 |
| 12 | 0x6c6e01 | 0x6c6e17 | 1 | 1 |
| 13 | 0x6c6e1a | 0x6c6e59 | 2 | 2 |
| 14 | 0x6c6e5f | 0x6c6e63 | 1 | 2 |
| 15 | 0x6c6e69 | 0x6c6ee6 | 1 | 2 |
| 16 | 0x6c6ee8 | 0x6c6ee8 | 1 | 1 |
| 17 | 0x6c6eeb | 0x6c6f0f | 4 | 2 |
| 18 | 0x6c6f1b | 0x6c6f23 | 1 | 1 |
| 19 | 0x6c6f11 | 0x6c6f25 | 1 | 1 |
| 20 | 0x6c6f28 | 0x6c6f88 | 2 | 2 |
| 21 | 0x6c6f8a | 0x6c6f92 | 1 | 1 |
| 22 | 0x6c6f98 | 0x6c6fa0 | 2 | 2 |
| 23 | 0x6c6fa2 | 0x6c6faa | 1 | 1 |
| 24 | 0x6c6fb0 | 0x6c7042 | 2 | 1 |
| 25 | 0x6c7045 | 0x6c7048 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `iVar1` | local | 3 |
| `iVar3` | local | 3 |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 28 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x1000024f, 4) |
| global_write | addr: (unique, 0x10000257, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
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

## Call Graph

```mermaid
flowchart LR
    FUN_006c6d30["FUN_006c6d30"]
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006c6d30 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006c6d30 -->|"call"| FUN_0056e0d0_callee
    _rand_callee["_rand"]
    FUN_006c6d30 -->|"call"| _rand_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_006c6d30 -->|"call"| FUN_0055c180_callee
    FUN_007322f0_callee["FUN_007322f0"]
    FUN_006c6d30 -->|"call"| FUN_007322f0_callee
    FUN_006c25d0_callee["FUN_006c25d0"]
    FUN_006c6d30 -->|"call"| FUN_006c25d0_callee
    FUN_006b1350_callee["FUN_006b1350"]
    FUN_006c6d30 -->|"call"| FUN_006b1350_callee
    FUN_006b1350_callee["FUN_006b1350"]
    FUN_006c6d30 -->|"call"| FUN_006b1350_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006c6d30 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006c6d30 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006c6d30 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006c6d30 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006c6d30 -->|"call"| FUN_006b1600_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006c6d30 -->|"call"| FUN_006b1600_callee
    FUN_006a8580_callee["FUN_006a8580"]
    FUN_006c6d30 -->|"call"| FUN_006a8580_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006c6d30 -->|"call"| FUN_007f1200_callee
    FUN_0050a9f0_callee["FUN_0050a9f0"]
    FUN_006c6d30 -->|"call"| FUN_0050a9f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6c6d7c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6c6d91` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6c6dc3` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x6c6de4` | No | No |  |
| `FUN_007322f0` | `—` | `0x7322f0` | `0x6c6e3d` | No | No |  |
| `FUN_006c25d0` | `—` | `0x6c25d0` | `0x6c6e4c` | No | No |  |
| `FUN_006b1350` | `—` | `0x6b1350` | `0x6c6e6e` | No | No |  |
| `FUN_006b1350` | `—` | `0x6b1350` | `0x6c6e78` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6c6e81` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6c6e8b` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6c6e95` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6c6e9f` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6c6ea9` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6c6eb3` | No | No |  |
| `FUN_006a8580` | `—` | `0x6a8580` | `0x6c6ebe` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6c6ed8` | No | No |  |
| `FUN_0050a9f0` | `—` | `0x50a9f0` | `0x6c6f3d` | No | No |  |
| `FUN_006d1c80` | `—` | `0x6d1c80` | `0x6c6f44` | No | No |  |
| `FUN_006d2330` | `—` | `0x6d2330` | `0x6c6fb3` | No | No |  |
| `FUN_0053a050` | `—` | `0x53a050` | `0x6c6fcc` | No | No |  |
| `FUN_0043df20` | `—` | `0x43df20` | `0x6c6fd3` | No | No |  |
| `FUN_00736a50` | `—` | `0x736a50` | `0x6c703d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871724` | — | — | DATA | No | Yes |
