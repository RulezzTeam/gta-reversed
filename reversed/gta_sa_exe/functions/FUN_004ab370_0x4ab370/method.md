# Function: `FUN_004ab370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ab370` |
| **Signature** | `undefined FUN_004ab370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4ab370\n0x4ab382"]
    BB1["Block 1\n0x4ab384\n0x4ab387"]
    BB2["Block 2\n0x4ab389\n0x4ab38d"]
    BB3["Block 3\n0x4ab390\n0x4ab39c"]
    BB4["Block 4\n0x4ab39e\n0x4ab3a3"]
    BB5["Block 5\n0x4ab3a5\n0x4ab3af"]
    BB6["Block 6\n0x4ab3be\n0x4ab3c6"]
    BB7["Block 7\n0x4ab3b1\n0x4ab3ba"]
    BB8["Block 8\n0x4ab3cf\n0x4ab3d6"]
    BB9["Block 9\n0x4ab3d8\n0x4ab3db"]
    BB10["Block 10\n0x4ab3e0\n0x4ab3e4"]
    BB11["Block 11\n0x4ab3e6\n0x4ab3ec"]
    BB12["Block 12\n0x4ab3f2\n0x4ab3fb"]
    BB13["Block 13\n0x4ab3fd\n0x4ab40a"]
    BB14["Block 14\n0x4ab40c\n0x4ab40f"]
    BB15["Block 15\n0x4ab416\n0x4ab41a"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ab370 | 0x4ab382 | 0 | 2 |
| 1 | 0x4ab384 | 0x4ab387 | 1 | 2 |
| 2 | 0x4ab389 | 0x4ab38d | 1 | 1 |
| 3 | 0x4ab390 | 0x4ab39c | 2 | 2 |
| 4 | 0x4ab39e | 0x4ab3a3 | 1 | 2 |
| 5 | 0x4ab3a5 | 0x4ab3af | 1 | 2 |
| 6 | 0x4ab3be | 0x4ab3c6 | 1 | 1 |
| 7 | 0x4ab3b1 | 0x4ab3ba | 3 | 2 |
| 8 | 0x4ab3cf | 0x4ab3d6 | 4 | 2 |
| 9 | 0x4ab3d8 | 0x4ab3db | 1 | 1 |
| 10 | 0x4ab3e0 | 0x4ab3e4 | 2 | 2 |
| 11 | 0x4ab3e6 | 0x4ab3ec | 1 | 1 |
| 12 | 0x4ab3f2 | 0x4ab3fb | 2 | 2 |
| 13 | 0x4ab3fd | 0x4ab40a | 2 | 2 |
| 14 | 0x4ab40c | 0x4ab40f | 1 | 1 |
| 15 | 0x4ab416 | 0x4ab41a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `iVar2` | local | 2 |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 2 |
| `piVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ab370["FUN_004ab370"]
    FUN_00601640_caller["FUN_00601640"]
    FUN_00601640_caller --> FUN_004ab370
    FUN_004aba20_caller["FUN_004aba20"]
    FUN_004aba20_caller --> FUN_004ab370
    FUN_004ab9b0_caller["FUN_004ab9b0"]
    FUN_004ab9b0_caller --> FUN_004ab370
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_004ab370
    FUN_00601da0_caller["FUN_00601da0"]
    FUN_00601da0_caller --> FUN_004ab370
    FUN_004ab980_caller["FUN_004ab980"]
    FUN_004ab980_caller --> FUN_004ab370
    None_callee[""]
    FUN_004ab370 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ab370 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ab370 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00601640` | `—` | `0x601640` |
| `FUN_004aba20` | `—` | `0x4aba20` |
| `FUN_004ab9b0` | `—` | `0x4ab9b0` |
| `FUN_005684a0` | `—` | `0x5684a0` |
| `FUN_00601da0` | `—` | `0x601da0` |
| `FUN_004ab980` | `—` | `0x4ab980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab396` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab3a7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab3ea` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ab988` | FUN_004ab980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601dc9` | FUN_00601da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60174d` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aba2b` | FUN_004aba20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab9b8` | FUN_004ab9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568519` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
