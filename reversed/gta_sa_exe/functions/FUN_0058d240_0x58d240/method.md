# Function: `FUN_0058d240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58d240` |
| **Signature** | `undefined FUN_0058d240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x58d240\n0x58d248"]
    BB1["Block 1\n0x58d481\n0x58d48c"]
    BB2["Block 2\n0x58d24e\n0x58d263"]
    BB3["Block 3\n0x58d29b\n0x58d30d"]
    BB4["Block 4\n0x58d353\n0x58d36a"]
    BB5["Block 5\n0x58d36c\n0x58d397"]
    BB6["Block 6\n0x58d399\n0x58d399"]
    BB7["Block 7\n0x58d39f\n0x58d3a5"]
    BB8["Block 8\n0x58d3ab\n0x58d3bc"]
    BB9["Block 9\n0x58d3be\n0x58d3cf"]
    BB10["Block 10\n0x58d30f\n0x58d32a"]
    BB11["Block 11\n0x58d32c\n0x58d32c"]
    BB12["Block 12\n0x58d332\n0x58d34e"]
    BB13["Block 13\n0x58d3d9\n0x58d480"]
    BB14["Block 14\n0x58d265\n0x58d29a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58d240 | 0x58d248 | 0 | 2 |
| 1 | 0x58d481 | 0x58d48c | 1 | 0 |
| 2 | 0x58d24e | 0x58d263 | 1 | 2 |
| 3 | 0x58d29b | 0x58d30d | 1 | 2 |
| 4 | 0x58d353 | 0x58d36a | 1 | 2 |
| 5 | 0x58d36c | 0x58d397 | 1 | 2 |
| 6 | 0x58d399 | 0x58d399 | 1 | 1 |
| 7 | 0x58d39f | 0x58d3a5 | 2 | 1 |
| 8 | 0x58d3ab | 0x58d3bc | 2 | 2 |
| 9 | 0x58d3be | 0x58d3cf | 1 | 1 |
| 10 | 0x58d30f | 0x58d32a | 1 | 2 |
| 11 | 0x58d32c | 0x58d32c | 1 | 1 |
| 12 | 0x58d332 | 0x58d34e | 2 | 1 |
| 13 | 0x58d3d9 | 0x58d480 | 3 | 0 |
| 14 | 0x58d265 | 0x58d29a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `iStack_4` | local | 16 |
| `puVar3` | local | 2 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x588be0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x7194f0, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x58fee0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x71a820, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0058d240["FUN_0058d240"]
    FUN_0058d490_caller["FUN_0058d490"]
    FUN_0058d490_caller --> FUN_0058d240
    FUN_00588be0_callee["FUN_00588be0"]
    FUN_0058d240 -->|"call"| FUN_00588be0_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0058d240 -->|"call"| FUN_007195c0_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_0058d240 -->|"call"| FUN_007195b0_callee
    FUN_007194f0_callee["FUN_007194f0"]
    FUN_0058d240 -->|"call"| FUN_007194f0_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0058d240 -->|"call"| FUN_00719610_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0058d240 -->|"call"| FUN_00719490_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_0058d240 -->|"call"| FUN_00719380_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058d240 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058d240 -->|"call"| FUN_00821b40_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0058d240 -->|"call"| FUN_00719590_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058d240 -->|"call"| FUN_00821b40_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058d240 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_0058d240 -->|"call"| FUN_00719510_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058d240 -->|"call"| FUN_00821b40_callee
    FUN_0058fee0_callee["FUN_0058fee0"]
    FUN_0058d240 -->|"call"| FUN_0058fee0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0058d240 -->|"call"| FUN_00719430_callee
    FUN_0071a820_callee["FUN_0071a820"]
    FUN_0058d240 -->|"call"| FUN_0071a820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058d490` | `—` | `0x58d490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00588be0` | `—` | `0x588be0` | `0x58d291` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58d29b` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58d2a2` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x58d2a9` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58d2b0` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58d2b7` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x58d2e4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58d31b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58d388` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58d3db` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58d3e9` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58d3f9` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58d401` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58d40f` | No | No |  |
| `FUN_0058fee0` | `—` | `0x58fee0` | `0x58d421` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58d429` | No | No |  |
| `FUN_0071a820` | `—` | `0x71a820` | `0x58d470` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58d477` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58d568` | FUN_0058d490 | — | UNCONDITIONAL_CALL | Yes | Yes |
