# Function: `FUN_0058ca50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58ca50` |
| **Signature** | `undefined FUN_0058ca50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x58ca50\n0x58ca58"]
    BB1["Block 1\n0x58cc74\n0x58cc7f"]
    BB2["Block 2\n0x58ca5e\n0x58ca6b"]
    BB3["Block 3\n0x58ca6d\n0x58ca97"]
    BB4["Block 4\n0x58ca9d\n0x58caae"]
    BB5["Block 5\n0x58cb4a\n0x58cb6b"]
    BB6["Block 6\n0x58cb6d\n0x58cb6d"]
    BB7["Block 7\n0x58cb73\n0x58cb90"]
    BB8["Block 8\n0x58cb92\n0x58cb92"]
    BB9["Block 9\n0x58cb9c\n0x58cc73"]
    BB10["Block 10\n0x58cab4\n0x58cacf"]
    BB11["Block 11\n0x58cad1\n0x58cad1"]
    BB12["Block 12\n0x58cadb\n0x58cae2"]
    BB13["Block 13\n0x58cae4\n0x58cae4"]
    BB14["Block 14\n0x58caee\n0x58caf8"]
    BB15["Block 15\n0x58cb22\n0x58cb49"]
    BB16["Block 16\n0x58cafa\n0x58cb21"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58ca50 | 0x58ca58 | 0 | 2 |
| 1 | 0x58cc74 | 0x58cc7f | 1 | 0 |
| 2 | 0x58ca5e | 0x58ca6b | 1 | 2 |
| 3 | 0x58ca6d | 0x58ca97 | 1 | 1 |
| 4 | 0x58ca9d | 0x58caae | 2 | 2 |
| 5 | 0x58cb4a | 0x58cb6b | 1 | 2 |
| 6 | 0x58cb6d | 0x58cb6d | 1 | 1 |
| 7 | 0x58cb73 | 0x58cb90 | 2 | 2 |
| 8 | 0x58cb92 | 0x58cb92 | 1 | 1 |
| 9 | 0x58cb9c | 0x58cc73 | 2 | 0 |
| 10 | 0x58cab4 | 0x58cacf | 1 | 2 |
| 11 | 0x58cad1 | 0x58cad1 | 1 | 1 |
| 12 | 0x58cadb | 0x58cae2 | 2 | 2 |
| 13 | 0x58cae4 | 0x58cae4 | 1 | 1 |
| 14 | 0x58caee | 0x58caf8 | 2 | 2 |
| 15 | 0x58cb22 | 0x58cb49 | 1 | 0 |
| 16 | 0x58cafa | 0x58cb21 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `iStack_4` | local | 20 |
| `in_ECX` | local | 1 |
| `puVar3` | local | 2 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x719600, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x58fee0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x71a820, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0058ca50["FUN_0058ca50"]
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_0058ca50
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058ca50 -->|"call"| FUN_00821b40_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0058ca50 -->|"call"| FUN_007195c0_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_0058ca50 -->|"call"| FUN_00719380_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_0058ca50 -->|"call"| FUN_007195b0_callee
    FUN_00719600_callee["FUN_00719600"]
    FUN_0058ca50 -->|"call"| FUN_00719600_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0058ca50 -->|"call"| FUN_00719610_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0058ca50 -->|"call"| FUN_00719490_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0058ca50 -->|"call"| FUN_00719590_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058ca50 -->|"call"| FUN_00821b40_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058ca50 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_0058ca50 -->|"call"| FUN_00719510_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058ca50 -->|"call"| FUN_00821b40_callee
    FUN_0058fee0_callee["FUN_0058fee0"]
    FUN_0058ca50 -->|"call"| FUN_0058fee0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0058ca50 -->|"call"| FUN_00719430_callee
    FUN_0071a820_callee["FUN_0071a820"]
    FUN_0058ca50 -->|"call"| FUN_0071a820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58cb5c` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58cba0` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x58cbd0` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58cbd7` | No | No |  |
| `FUN_00719600` | `—` | `0x719600` | `0x58cbde` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58cbe5` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58cbec` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58cbf3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58cc01` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58cc11` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58cc19` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58cc27` | No | No |  |
| `FUN_0058fee0` | `—` | `0x58fee0` | `0x58cc39` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58cc41` | No | No |  |
| `FUN_0071a820` | `—` | `0x71a820` | `0x58cc6a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58fd0e` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
