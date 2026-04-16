# Function: `FUN_005cb5b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cb5b0` |
| **Signature** | `undefined FUN_005cb5b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb5b0\n0x5cb5cf"]
    BB1["Block 1\n0x5cb5d1\n0x5cb5da"]
    BB2["Block 2\n0x5cb8b0\n0x5cb8bc"]
    BB3["Block 3\n0x5cb5e0\n0x5cb5e9"]
    BB4["Block 4\n0x5cb5eb\n0x5cb5f7"]
    BB5["Block 5\n0x5cb5f9\n0x5cb602"]
    BB6["Block 6\n0x5cb8b0\n0x5cb8bc"]
    BB7["Block 7\n0x5cb608\n0x5cb615"]
    BB8["Block 8\n0x5cb617\n0x5cb628"]
    BB9["Block 9\n0x5cb628\n0x5cb628"]
    BB10["Block 10\n0x5cb887\n0x5cb889"]
    BB11["Block 11\n0x5cb88b\n0x5cb89b"]
    BB12["Block 12\n0x5cb89e\n0x5cb8af"]
    BB13["Block 13\n0x5cb630\n0x5cb632"]
    BB14["Block 14\n0x5cb634\n0x5cb63d"]
    BB15["Block 15\n0x5cb8b0\n0x5cb8bc"]
    BB16["Block 16\n0x5cb643\n0x5cb64c"]
    BB17["Block 17\n0x5cb64e\n0x5cb680"]
    BB18["Block 18\n0x5cb685\n0x5cb687"]
    BB19["Block 19\n0x5cb689\n0x5cb696"]
    BB20["Block 20\n0x5cb8b0\n0x5cb8bc"]
    BB21["Block 21\n0x5cb69c\n0x5cb6a5"]
    BB22["Block 22\n0x5cb6a7\n0x5cb6c4"]
    BB23["Block 23\n0x5cb6c6\n0x5cb78a"]
    BB24["Block 24\n0x5cb78c\n0x5cb790"]
    BB25["Block 25\n0x5cb792\n0x5cb7a2"]
    BB26["Block 26\n0x5cb7a5\n0x5cb7ad"]
    BB27["Block 27\n0x5cb7b0\n0x5cb7b2"]
    BB28["Block 28\n0x5cb7b4\n0x5cb7c1"]
    BB29["Block 29\n0x5cb8b0\n0x5cb8bc"]
    BB30["Block 30\n0x5cb7c7\n0x5cb7d2"]
    BB31["Block 31\n0x5cb7d6\n0x5cb7e5"]
    BB32["Block 32\n0x5cb7e7\n0x5cb7f7"]
    BB33["Block 33\n0x5cb805\n0x5cb805"]
    BB34["Block 34\n0x5cb7f9\n0x5cb803"]
    BB35["Block 35\n0x5cb80c\n0x5cb80e"]
    BB36["Block 36\n0x5cb810\n0x5cb813"]
    BB37["Block 37\n0x5cb815\n0x5cb82b"]
    BB38["Block 38\n0x5cb82e\n0x5cb831"]
    BB39["Block 39\n0x5cb833\n0x5cb83c"]
    BB40["Block 40\n0x5cb83e\n0x5cb873"]
    BB41["Block 41\n0x5cb877\n0x5cb877"]
    BB42["Block 42\n0x5cb877\n0x5cb877"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB29
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB29
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB29
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB29
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB18
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB27
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"branch false"| BB9
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cb5b0 | 0x5cb5cf | 0 | 2 |
| 1 | 0x5cb5d1 | 0x5cb5da | 1 | 2 |
| 2 | 0x5cb8b0 | 0x5cb8bc | 1 | 0 |
| 3 | 0x5cb5e0 | 0x5cb5e9 | 1 | 1 |
| 4 | 0x5cb5eb | 0x5cb5f7 | 2 | 2 |
| 5 | 0x5cb5f9 | 0x5cb602 | 1 | 2 |
| 6 | 0x5cb8b0 | 0x5cb8bc | 1 | 0 |
| 7 | 0x5cb608 | 0x5cb615 | 1 | 1 |
| 8 | 0x5cb617 | 0x5cb628 | 2 | 1 |
| 9 | 0x5cb628 | 0x5cb628 | 2 | 2 |
| 10 | 0x5cb887 | 0x5cb889 | 1 | 2 |
| 11 | 0x5cb88b | 0x5cb89b | 1 | 1 |
| 12 | 0x5cb89e | 0x5cb8af | 2 | 0 |
| 13 | 0x5cb630 | 0x5cb632 | 1 | 2 |
| 14 | 0x5cb634 | 0x5cb63d | 1 | 2 |
| 15 | 0x5cb8b0 | 0x5cb8bc | 1 | 0 |
| 16 | 0x5cb643 | 0x5cb64c | 1 | 1 |
| 17 | 0x5cb64e | 0x5cb680 | 2 | 1 |
| 18 | 0x5cb685 | 0x5cb687 | 2 | 2 |
| 19 | 0x5cb689 | 0x5cb696 | 1 | 2 |
| 20 | 0x5cb8b0 | 0x5cb8bc | 1 | 0 |
| 21 | 0x5cb69c | 0x5cb6a5 | 1 | 1 |
| 22 | 0x5cb6a7 | 0x5cb6c4 | 2 | 2 |
| 23 | 0x5cb6c6 | 0x5cb78a | 1 | 2 |
| 24 | 0x5cb78c | 0x5cb790 | 1 | 2 |
| 25 | 0x5cb792 | 0x5cb7a2 | 2 | 1 |
| 26 | 0x5cb7a5 | 0x5cb7ad | 2 | 2 |
| 27 | 0x5cb7b0 | 0x5cb7b2 | 2 | 2 |
| 28 | 0x5cb7b4 | 0x5cb7c1 | 1 | 2 |
| 29 | 0x5cb8b0 | 0x5cb8bc | 1 | 0 |
| 30 | 0x5cb7c7 | 0x5cb7d2 | 1 | 1 |
| 31 | 0x5cb7d6 | 0x5cb7e5 | 2 | 2 |
| 32 | 0x5cb7e7 | 0x5cb7f7 | 2 | 2 |
| 33 | 0x5cb805 | 0x5cb805 | 1 | 1 |
| 34 | 0x5cb7f9 | 0x5cb803 | 1 | 1 |
| 35 | 0x5cb80c | 0x5cb80e | 2 | 2 |
| 36 | 0x5cb810 | 0x5cb813 | 1 | 2 |
| 37 | 0x5cb815 | 0x5cb82b | 2 | 1 |
| 38 | 0x5cb82e | 0x5cb831 | 2 | 2 |
| 39 | 0x5cb833 | 0x5cb83c | 1 | 1 |
| 40 | 0x5cb83e | 0x5cb873 | 2 | 1 |
| 41 | 0x5cb877 | 0x5cb877 | 2 | 2 |
| 42 | 0x5cb877 | 0x5cb877 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_10c` | local | 25 |
| `bVar2` | local | 2 |
| `cVar5` | local | 5 |
| `iStack_120` | local | 3 |
| `iStack_128` | local | 20 |
| `iVar12` | local | 15 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `pbVar11` | local | 3 |
| `pbVar9` | local | 14 |
| `piVar10` | local | 1 |
| `puStack_108` | local | 25 |
| `puVar13` | local | 3 |
| `puVar3` | local | 6 |
| `puVar4` | local | 1 |
| `puVar8` | local | 6 |
| `uStack_104` | local | 25 |
| `uStack_110` | local | 25 |
| `uStack_114` | local | 25 |
| `uStack_118` | local | 25 |
| `uStack_11c` | local | 26 |
| `uVar1` | local | 1 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005cb5b0["FUN_005cb5b0"]
    None_callee[""]
    FUN_005cb5b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb5b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb5b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb5b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb5b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb5b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb5b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb5b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb5b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb5b0 --->|"indirect"| None_callee
    FUN_005c6bd0_callee["FUN_005c6bd0"]
    FUN_005cb5b0 -->|"call"| FUN_005c6bd0_callee
    None_callee[""]
    FUN_005cb5b0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb5d2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb5fa` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb635` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb66d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb68e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb727` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb77b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb7a0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb7b9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb829` | Yes | No |  |
| `FUN_005c6bd0` | `—` | `0x5c6bd0` | `0x5cb834` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb899` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc382` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
