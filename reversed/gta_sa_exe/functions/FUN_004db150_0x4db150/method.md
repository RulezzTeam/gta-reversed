# Function: `FUN_004db150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db150` |
| **Signature** | `undefined FUN_004db150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x4db150\n0x4db184"]
    BB1["Block 1\n0x4db190\n0x4db19e"]
    BB2["Block 2\n0x4db1c3\n0x4db1e4"]
    BB3["Block 3\n0x4db1a0\n0x4db1c1"]
    BB4["Block 4\n0x4db1e6\n0x4db1ed"]
    BB5["Block 5\n0x4db1f3\n0x4db1f6"]
    BB6["Block 6\n0x4db233\n0x4db235"]
    BB7["Block 7\n0x4db23b\n0x4db23e"]
    BB8["Block 8\n0x4db249\n0x4db24c"]
    BB9["Block 9\n0x4db24e\n0x4db250"]
    BB10["Block 10\n0x4db240\n0x4db247"]
    BB11["Block 11\n0x4db255\n0x4db266"]
    BB12["Block 12\n0x4db1f8\n0x4db1fa"]
    BB13["Block 13\n0x4db200\n0x4db217"]
    BB14["Block 14\n0x4db21d\n0x4db231"]
    BB15["Block 15\n0x4db26c\n0x4db280"]
    BB16["Block 16\n0x4db286\n0x4db2a6"]
    BB17["Block 17\n0x4db2a8\n0x4db2aa"]
    BB18["Block 18\n0x4db2ac\n0x4db2ac"]
    BB19["Block 19\n0x4db2b2\n0x4db2d3"]
    BB20["Block 20\n0x4db2dc\n0x4db2f3"]
    BB21["Block 21\n0x4db2d5\n0x4db2da"]
    BB22["Block 22\n0x4db2f6\n0x4db301"]
    BB23["Block 23\n0x4db307\n0x4db33c"]
    BB24["Block 24\n0x4db33e\n0x4db36f"]
    BB25["Block 25\n0x4db373\n0x4db37e"]
    BB26["Block 26\n0x4db384\n0x4db3e7"]
    BB27["Block 27\n0x4db3e9\n0x4db408"]
    BB28["Block 28\n0x4db40d\n0x4db419"]
    BB29["Block 29\n0x4db41f\n0x4db44b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB28
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB29
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB29
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB29
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB29
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4db150 | 0x4db184 | 0 | 1 |
| 1 | 0x4db190 | 0x4db19e | 2 | 2 |
| 2 | 0x4db1c3 | 0x4db1e4 | 1 | 1 |
| 3 | 0x4db1a0 | 0x4db1c1 | 1 | 1 |
| 4 | 0x4db1e6 | 0x4db1ed | 2 | 2 |
| 5 | 0x4db1f3 | 0x4db1f6 | 1 | 2 |
| 6 | 0x4db233 | 0x4db235 | 1 | 2 |
| 7 | 0x4db23b | 0x4db23e | 1 | 2 |
| 8 | 0x4db249 | 0x4db24c | 1 | 2 |
| 9 | 0x4db24e | 0x4db250 | 1 | 1 |
| 10 | 0x4db240 | 0x4db247 | 1 | 1 |
| 11 | 0x4db255 | 0x4db266 | 2 | 2 |
| 12 | 0x4db1f8 | 0x4db1fa | 1 | 2 |
| 13 | 0x4db200 | 0x4db217 | 1 | 2 |
| 14 | 0x4db21d | 0x4db231 | 1 | 1 |
| 15 | 0x4db26c | 0x4db280 | 3 | 2 |
| 16 | 0x4db286 | 0x4db2a6 | 1 | 2 |
| 17 | 0x4db2a8 | 0x4db2aa | 1 | 2 |
| 18 | 0x4db2ac | 0x4db2ac | 1 | 1 |
| 19 | 0x4db2b2 | 0x4db2d3 | 3 | 2 |
| 20 | 0x4db2dc | 0x4db2f3 | 1 | 1 |
| 21 | 0x4db2d5 | 0x4db2da | 1 | 1 |
| 22 | 0x4db2f6 | 0x4db301 | 2 | 2 |
| 23 | 0x4db307 | 0x4db33c | 1 | 2 |
| 24 | 0x4db33e | 0x4db36f | 1 | 1 |
| 25 | 0x4db373 | 0x4db37e | 2 | 2 |
| 26 | 0x4db384 | 0x4db3e7 | 1 | 2 |
| 27 | 0x4db3e9 | 0x4db408 | 1 | 1 |
| 28 | 0x4db40d | 0x4db419 | 6 | 2 |
| 29 | 0x4db41f | 0x4db44b | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `bVar9` | local | 3 |
| `cVar4` | local | 2 |
| `fVar2` | local | 6 |
| `iStack_88` | local | 3 |
| `iVar7` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 5 |
| `param_6` | param | 1 |
| `puStack_8` | local | 17 |
| `pvStack_c` | local | 17 |
| `sVar5` | local | 3 |
| `uStack_4` | local | 17 |
| `uStack_8c` | local | 3 |
| `uStack_90` | local | 3 |
| `uVar1` | local | 1 |
| `uVar10` | local | 4 |
| `uVar11` | local | 3 |
| `uVar6` | local | 1 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | float |
| parameter | param_6 | undefined4 * |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4daa50, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4daac0, 8) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004db150["FUN_004db150"]
    FUN_004dba10_caller["FUN_004dba10"]
    FUN_004dba10_caller --> FUN_004db150
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004db150 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004db150 -->|"call"| FUN_004d88c0_callee
    FUN_004daa50_callee["FUN_004daa50"]
    FUN_004db150 -->|"call"| FUN_004daa50_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004db150 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004db150 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_004db150 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004db150 -->|"call"| FUN_00821b40_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004db150 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004db150 -->|"call"| FUN_004efb10_callee
    FUN_004daac0_callee["FUN_004daac0"]
    FUN_004db150 -->|"call"| FUN_004daac0_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004db150 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dba10` | `—` | `0x4dba10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4db210` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4db25f` | No | No |  |
| `FUN_004daa50` | `—` | `0x4daa50` | `0x4db275` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4db2c2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4db2ca` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x4db2e6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4db2ee` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4db3cc` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4db3db` | No | No |  |
| `FUN_004daac0` | `—` | `0x4daac0` | `0x4db408` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4db42e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dbc68` | FUN_004dba10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dbd5a` | FUN_004dba10 | — | UNCONDITIONAL_CALL | Yes | Yes |
