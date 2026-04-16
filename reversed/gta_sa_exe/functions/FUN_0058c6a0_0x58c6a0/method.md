# Function: `FUN_0058c6a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58c6a0` |
| **Signature** | `undefined FUN_0058c6a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x58c6a0\n0x58c6ae"]
    BB1["Block 1\n0x58c6b0\n0x58c6da"]
    BB2["Block 2\n0x58c6e0\n0x58c6e7"]
    BB3["Block 3\n0x58ca3b\n0x58ca46"]
    BB4["Block 4\n0x58c6ed\n0x58c6fe"]
    BB5["Block 5\n0x58c83d\n0x58c92a"]
    BB6["Block 6\n0x58c98f\n0x58c9a6"]
    BB7["Block 7\n0x58c9a8\n0x58c9d3"]
    BB8["Block 8\n0x58c9d5\n0x58c9d5"]
    BB9["Block 9\n0x58c9db\n0x58c9e7"]
    BB10["Block 10\n0x58c9ed\n0x58c9fe"]
    BB11["Block 11\n0x58ca00\n0x58ca0a"]
    BB12["Block 12\n0x58c92c\n0x58c947"]
    BB13["Block 13\n0x58c949\n0x58c949"]
    BB14["Block 14\n0x58c94f\n0x58c97a"]
    BB15["Block 15\n0x58c980\n0x58c98a"]
    BB16["Block 16\n0x58ca11\n0x58ca3a"]
    BB17["Block 17\n0x58c704\n0x58c729"]
    BB18["Block 18\n0x58c72f\n0x58c736"]
    BB19["Block 19\n0x58c73c\n0x58c743"]
    BB20["Block 20\n0x58c749\n0x58c799"]
    BB21["Block 21\n0x58c79b\n0x58c7d4"]
    BB22["Block 22\n0x58c7db\n0x58c805"]
    BB23["Block 23\n0x58c806\n0x58c83c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58c6a0 | 0x58c6ae | 0 | 2 |
| 1 | 0x58c6b0 | 0x58c6da | 1 | 1 |
| 2 | 0x58c6e0 | 0x58c6e7 | 2 | 2 |
| 3 | 0x58ca3b | 0x58ca46 | 1 | 0 |
| 4 | 0x58c6ed | 0x58c6fe | 1 | 2 |
| 5 | 0x58c83d | 0x58c92a | 1 | 2 |
| 6 | 0x58c98f | 0x58c9a6 | 1 | 2 |
| 7 | 0x58c9a8 | 0x58c9d3 | 1 | 2 |
| 8 | 0x58c9d5 | 0x58c9d5 | 1 | 1 |
| 9 | 0x58c9db | 0x58c9e7 | 2 | 1 |
| 10 | 0x58c9ed | 0x58c9fe | 2 | 2 |
| 11 | 0x58ca00 | 0x58ca0a | 1 | 1 |
| 12 | 0x58c92c | 0x58c947 | 1 | 2 |
| 13 | 0x58c949 | 0x58c949 | 1 | 1 |
| 14 | 0x58c94f | 0x58c97a | 2 | 2 |
| 15 | 0x58c980 | 0x58c98a | 1 | 1 |
| 16 | 0x58ca11 | 0x58ca3a | 4 | 0 |
| 17 | 0x58c704 | 0x58c729 | 1 | 2 |
| 18 | 0x58c72f | 0x58c736 | 1 | 2 |
| 19 | 0x58c73c | 0x58c743 | 1 | 2 |
| 20 | 0x58c749 | 0x58c799 | 1 | 2 |
| 21 | 0x58c79b | 0x58c7d4 | 1 | 0 |
| 22 | 0x58c7db | 0x58c805 | 2 | 0 |
| 23 | 0x58c806 | 0x58c83c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `iStack_4` | local | 24 |
| `iVar2` | local | 1 |
| `iVar6` | local | 2 |
| `in_ECX` | local | 1 |
| `puVar5` | local | 2 |
| `sVar3` | local | 1 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71a5e0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x719600, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x58fee0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0058c6a0["FUN_0058c6a0"]
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_0058c6a0
    FUN_0071a5e0_callee["FUN_0071a5e0"]
    FUN_0058c6a0 -->|"call"| FUN_0071a5e0_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0058c6a0 -->|"call"| FUN_007195c0_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_0058c6a0 -->|"call"| FUN_00719380_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_0058c6a0 -->|"call"| FUN_007195b0_callee
    FUN_00719600_callee["FUN_00719600"]
    FUN_0058c6a0 -->|"call"| FUN_00719600_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0058c6a0 -->|"call"| FUN_00719610_callee
    FUN_007194e0_callee["FUN_007194e0"]
    FUN_0058c6a0 -->|"call"| FUN_007194e0_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0058c6a0 -->|"call"| FUN_00719490_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0058c6a0 -->|"call"| FUN_00719590_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058c6a0 -->|"call"| FUN_00821b40_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058c6a0 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_0058c6a0 -->|"call"| FUN_00719510_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058c6a0 -->|"call"| FUN_00821b40_callee
    FUN_0058fee0_callee["FUN_0058fee0"]
    FUN_0058c6a0 -->|"call"| FUN_0058fee0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0058c6a0 -->|"call"| FUN_00719430_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058c6a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058c6a0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0071a5e0` | `—` | `0x71a5e0` | `0x58c78d` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58c842` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x58c872` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58c879` | No | No |  |
| `FUN_00719600` | `—` | `0x719600` | `0x58c880` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58c887` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x58c8a4` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58c8ab` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58c8b2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58c8c0` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58c8d0` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58c8d8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58c8e6` | No | No |  |
| `FUN_0058fee0` | `—` | `0x58fee0` | `0x58c8f8` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58c900` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58c938` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58c9c4` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58ca30` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58fd09` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
