# Function: `FUN_005c6100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c6100` |
| **Signature** | `undefined FUN_005c6100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6100\n0x5c6114"]
    BB1["Block 1\n0x5c6116\n0x5c6119"]
    BB2["Block 2\n0x5c6120\n0x5c6138"]
    BB3["Block 3\n0x5c613a\n0x5c6142"]
    BB4["Block 4\n0x5c6144\n0x5c614c"]
    BB5["Block 5\n0x5c614e\n0x5c6152"]
    BB6["Block 6\n0x5c6154\n0x5c6163"]
    BB7["Block 7\n0x5c6165\n0x5c6165"]
    BB8["Block 8\n0x5c6168\n0x5c616b"]
    BB9["Block 9\n0x5c616d\n0x5c616f"]
    BB10["Block 10\n0x5c6171\n0x5c6171"]
    BB11["Block 11\n0x5c6173\n0x5c6177"]
    BB12["Block 12\n0x5c6179\n0x5c617b"]
    BB13["Block 13\n0x5c617d\n0x5c617f"]
    BB14["Block 14\n0x5c6181\n0x5c6197"]
    BB15["Block 15\n0x5c619b\n0x5c61a6"]
    BB16["Block 16\n0x5c61a8\n0x5c61b0"]
    BB17["Block 17\n0x5c61b5\n0x5c61bf"]
    BB18["Block 18\n0x5c61c1\n0x5c61c7"]
    BB19["Block 19\n0x5c61cc\n0x5c61db"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB8
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c6100 | 0x5c6114 | 0 | 2 |
| 1 | 0x5c6116 | 0x5c6119 | 1 | 1 |
| 2 | 0x5c6120 | 0x5c6138 | 2 | 2 |
| 3 | 0x5c613a | 0x5c6142 | 2 | 2 |
| 4 | 0x5c6144 | 0x5c614c | 1 | 2 |
| 5 | 0x5c614e | 0x5c6152 | 1 | 2 |
| 6 | 0x5c6154 | 0x5c6163 | 1 | 2 |
| 7 | 0x5c6165 | 0x5c6165 | 1 | 1 |
| 8 | 0x5c6168 | 0x5c616b | 2 | 2 |
| 9 | 0x5c616d | 0x5c616f | 1 | 2 |
| 10 | 0x5c6171 | 0x5c6171 | 2 | 1 |
| 11 | 0x5c6173 | 0x5c6177 | 2 | 2 |
| 12 | 0x5c6179 | 0x5c617b | 2 | 2 |
| 13 | 0x5c617d | 0x5c617f | 1 | 2 |
| 14 | 0x5c6181 | 0x5c6197 | 1 | 1 |
| 15 | 0x5c619b | 0x5c61a6 | 6 | 2 |
| 16 | 0x5c61a8 | 0x5c61b0 | 1 | 0 |
| 17 | 0x5c61b5 | 0x5c61bf | 1 | 2 |
| 18 | 0x5c61c1 | 0x5c61c7 | 1 | 0 |
| 19 | 0x5c61cc | 0x5c61db | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 5 |
| `iVar2` | local | 1 |
| `iVar5` | local | 4 |
| `iVar6` | local | 6 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c55d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5c5940, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5c5940, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5c5940, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c6100["FUN_005c6100"]
    FUN_005c55d0_callee["FUN_005c55d0"]
    FUN_005c6100 -->|"call"| FUN_005c55d0_callee
    None_callee[""]
    FUN_005c6100 --->|"indirect"| None_callee
    FUN_005c5940_callee["FUN_005c5940"]
    FUN_005c6100 -->|"call"| FUN_005c5940_callee
    FUN_005c5940_callee["FUN_005c5940"]
    FUN_005c6100 -->|"call"| FUN_005c5940_callee
    FUN_005c5940_callee["FUN_005c5940"]
    FUN_005c6100 -->|"call"| FUN_005c5940_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005c55d0` | `—` | `0x5c55d0` | `0x5c6125` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6191` | Yes | No |  |
| `FUN_005c5940` | `—` | `0x5c5940` | `0x5c61b0` | No | No |  |
| `FUN_005c5940` | `—` | `0x5c5940` | `0x5c61c7` | No | No |  |
| `FUN_005c5940` | `—` | `0x5c5940` | `0x5c61db` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c63ee` | FUN_005c63e5 | — | DATA | No | Yes |
