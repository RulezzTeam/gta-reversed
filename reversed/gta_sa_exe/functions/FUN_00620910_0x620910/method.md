# Function: `FUN_00620910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620910` |
| **Signature** | `undefined FUN_00620910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x620910\n0x62091a"]
    BB1["Block 1\n0x620920\n0x620925"]
    BB2["Block 2\n0x620927\n0x62092c"]
    BB3["Block 3\n0x62092e\n0x62093b"]
    BB4["Block 4\n0x62093d\n0x620943"]
    BB5["Block 5\n0x620945\n0x62094a"]
    BB6["Block 6\n0x62096e\n0x620972"]
    BB7["Block 7\n0x6209b2\n0x6209b2"]
    BB8["Block 8\n0x620974\n0x620978"]
    BB9["Block 9\n0x6209a9\n0x6209b0"]
    BB10["Block 10\n0x62097a\n0x62097b"]
    BB11["Block 11\n0x6209a0\n0x6209a7"]
    BB12["Block 12\n0x62097d\n0x62097e"]
    BB13["Block 13\n0x620997\n0x62099e"]
    BB14["Block 14\n0x620980\n0x620995"]
    BB15["Block 15\n0x62094c\n0x62096c"]
    BB16["Block 16\n0x6209b9\n0x6209c2"]
    BB17["Block 17\n0x6209ff\n0x620a14"]
    BB18["Block 18\n0x620a16\n0x620a1b"]
    BB19["Block 19\n0x6209c4\n0x6209e9"]
    BB20["Block 20\n0x6209ed\n0x6209fc"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB15
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620910 | 0x62091a | 0 | 2 |
| 1 | 0x620920 | 0x620925 | 1 | 2 |
| 2 | 0x620927 | 0x62092c | 1 | 2 |
| 3 | 0x62092e | 0x62093b | 1 | 2 |
| 4 | 0x62093d | 0x620943 | 1 | 2 |
| 5 | 0x620945 | 0x62094a | 1 | 2 |
| 6 | 0x62096e | 0x620972 | 5 | 2 |
| 7 | 0x6209b2 | 0x6209b2 | 1 | 1 |
| 8 | 0x620974 | 0x620978 | 1 | 2 |
| 9 | 0x6209a9 | 0x6209b0 | 1 | 1 |
| 10 | 0x62097a | 0x62097b | 1 | 2 |
| 11 | 0x6209a0 | 0x6209a7 | 1 | 1 |
| 12 | 0x62097d | 0x62097e | 1 | 2 |
| 13 | 0x620997 | 0x62099e | 1 | 1 |
| 14 | 0x620980 | 0x620995 | 1 | 1 |
| 15 | 0x62094c | 0x62096c | 1 | 1 |
| 16 | 0x6209b9 | 0x6209c2 | 7 | 2 |
| 17 | 0x6209ff | 0x620a14 | 1 | 2 |
| 18 | 0x620a16 | 0x620a1b | 1 | 0 |
| 19 | 0x6209c4 | 0x6209e9 | 1 | 1 |
| 20 | 0x6209ed | 0x6209fc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600f30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00620910["FUN_00620910"]
    FUN_00600f30_callee["FUN_00600f30"]
    FUN_00620910 -->|"call"| FUN_00600f30_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00620910 -->|"call"| FUN_004d4610_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_00620910 -->|"call"| FUN_004cea80_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00620910 -->|"call"| FUN_004cebe0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_00620910 -->|"call"| FUN_004d68b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600f30` | `—` | `0x600f30` | `0x620934` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x6209d5` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x6209e4` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x6209f6` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x620a07` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x620aef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
