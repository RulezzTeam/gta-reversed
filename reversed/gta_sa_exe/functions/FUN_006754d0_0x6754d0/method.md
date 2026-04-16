# Function: `FUN_006754d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6754d0` |
| **Signature** | `undefined FUN_006754d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6754d0\n0x6754fc"]
    BB1["Block 1\n0x675649\n0x67565a"]
    BB2["Block 2\n0x675502\n0x67550b"]
    BB3["Block 3\n0x675512\n0x675512"]
    BB4["Block 4\n0x67550d\n0x675510"]
    BB5["Block 5\n0x675515\n0x67554a"]
    BB6["Block 6\n0x675649\n0x67565a"]
    BB7["Block 7\n0x675550\n0x675557"]
    BB8["Block 8\n0x675649\n0x67565a"]
    BB9["Block 9\n0x67555d\n0x675561"]
    BB10["Block 10\n0x6755e1\n0x6755e3"]
    BB11["Block 11\n0x6755e5\n0x6755f3"]
    BB12["Block 12\n0x6755f5\n0x675631"]
    BB13["Block 13\n0x675563\n0x675572"]
    BB14["Block 14\n0x6755b1\n0x6755df"]
    BB15["Block 15\n0x675574\n0x6755ac"]
    BB16["Block 16\n0x675635\n0x67563d"]
    BB17["Block 17\n0x675642\n0x67565a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6754d0 | 0x6754fc | 0 | 2 |
| 1 | 0x675649 | 0x67565a | 1 | 0 |
| 2 | 0x675502 | 0x67550b | 1 | 2 |
| 3 | 0x675512 | 0x675512 | 1 | 1 |
| 4 | 0x67550d | 0x675510 | 1 | 1 |
| 5 | 0x675515 | 0x67554a | 2 | 2 |
| 6 | 0x675649 | 0x67565a | 1 | 0 |
| 7 | 0x675550 | 0x675557 | 1 | 2 |
| 8 | 0x675649 | 0x67565a | 1 | 0 |
| 9 | 0x67555d | 0x675561 | 1 | 2 |
| 10 | 0x6755e1 | 0x6755e3 | 1 | 2 |
| 11 | 0x6755e5 | 0x6755f3 | 1 | 2 |
| 12 | 0x6755f5 | 0x675631 | 1 | 1 |
| 13 | 0x675563 | 0x675572 | 1 | 2 |
| 14 | 0x6755b1 | 0x6755df | 1 | 1 |
| 15 | 0x675574 | 0x6755ac | 1 | 1 |
| 16 | 0x675635 | 0x67563d | 2 | 1 |
| 17 | 0x675642 | 0x67565a | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_28` | local | 8 |
| `appuStack_44` | local | 8 |
| `cVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 11 |
| `pcStack_4c` | local | 12 |
| `puStack_8` | local | 11 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 12 |
| `uStack_4` | local | 13 |
| `uStack_48` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x594a50, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x674ea0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x674ea0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4ac010, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006754d0["FUN_006754d0"]
    FUN_00594a50_callee["FUN_00594a50"]
    FUN_006754d0 -->|"call"| FUN_00594a50_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_006754d0 -->|"call"| FUN_00407180_callee
    FUN_00674ea0_callee["FUN_00674ea0"]
    FUN_006754d0 -->|"call"| FUN_00674ea0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006754d0 -->|"call"| FUN_004ab420_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_006754d0 -->|"call"| FUN_00618970_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_006754d0 -->|"call"| FUN_00407180_callee
    FUN_00674ea0_callee["FUN_00674ea0"]
    FUN_006754d0 -->|"call"| FUN_00674ea0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006754d0 -->|"call"| FUN_004ab420_callee
    FUN_004ac010_callee["FUN_004ac010"]
    FUN_006754d0 -->|"call"| FUN_004ac010_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00594a50` | `—` | `0x594a50` | `0x675543` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x675566` | No | No |  |
| `FUN_00674ea0` | `—` | `0x674ea0` | `0x675583` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x67559b` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x6755da` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6755e8` | No | No |  |
| `FUN_00674ea0` | `—` | `0x674ea0` | `0x675608` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x675624` | No | No |  |
| `FUN_004ac010` | `—` | `0x4ac010` | `0x67563d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870274` | — | — | DATA | No | Yes |
