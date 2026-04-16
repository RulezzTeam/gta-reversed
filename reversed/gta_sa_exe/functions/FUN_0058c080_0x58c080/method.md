# Function: `FUN_0058c080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58c080` |
| **Signature** | `undefined FUN_0058c080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x58c080\n0x58c09f"]
    BB1["Block 1\n0x58c0a4\n0x58c0ac"]
    BB2["Block 2\n0x58c0b2\n0x58c0b5"]
    BB3["Block 3\n0x58c0bb\n0x58c109"]
    BB4["Block 4\n0x58c10f\n0x58c114"]
    BB5["Block 5\n0x58c11a\n0x58c11a"]
    BB6["Block 6\n0x58c116\n0x58c118"]
    BB7["Block 7\n0x58c10b\n0x58c10d"]
    BB8["Block 8\n0x58c11c\n0x58c187"]
    BB9["Block 9\n0x58c191\n0x58c197"]
    BB10["Block 10\n0x58c189\n0x58c18f"]
    BB11["Block 11\n0x58c19c\n0x58c235"]
    BB12["Block 12\n0x58c238\n0x58c23c"]
    BB13["Block 13\n0x58c242\n0x58c24c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58c080 | 0x58c09f | 0 | 1 |
| 1 | 0x58c0a4 | 0x58c0ac | 2 | 2 |
| 2 | 0x58c0b2 | 0x58c0b5 | 1 | 2 |
| 3 | 0x58c0bb | 0x58c109 | 1 | 2 |
| 4 | 0x58c10f | 0x58c114 | 1 | 2 |
| 5 | 0x58c11a | 0x58c11a | 1 | 1 |
| 6 | 0x58c116 | 0x58c118 | 1 | 1 |
| 7 | 0x58c10b | 0x58c10d | 1 | 1 |
| 8 | 0x58c11c | 0x58c187 | 3 | 2 |
| 9 | 0x58c191 | 0x58c197 | 1 | 1 |
| 10 | 0x58c189 | 0x58c18f | 1 | 1 |
| 11 | 0x58c19c | 0x58c235 | 2 | 1 |
| 12 | 0x58c238 | 0x58c23c | 3 | 2 |
| 13 | 0x58c242 | 0x58c24c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `pfVar2` | local | 3 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464980, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x719600, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x7195e0, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x719570, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69de90, 8) |
| call_arg | callee: (ram, 0x69e160, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0058c080["FUN_0058c080"]
    FUN_0058d490_caller["FUN_0058d490"]
    FUN_0058d490_caller --> FUN_0058c080
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_0058c080
    FUN_00464980_callee["FUN_00464980"]
    FUN_0058c080 -->|"call"| FUN_00464980_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_0058c080 -->|"call"| FUN_00719380_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0058c080 -->|"call"| FUN_00719430_callee
    FUN_00719600_callee["FUN_00719600"]
    FUN_0058c080 -->|"call"| FUN_00719600_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0058c080 -->|"call"| FUN_00719610_callee
    FUN_007194d0_callee["FUN_007194d0"]
    FUN_0058c080 -->|"call"| FUN_007194d0_callee
    FUN_007194e0_callee["FUN_007194e0"]
    FUN_0058c080 -->|"call"| FUN_007194e0_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0058c080 -->|"call"| FUN_007195c0_callee
    FUN_007195e0_callee["FUN_007195e0"]
    FUN_0058c080 -->|"call"| FUN_007195e0_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_0058c080 -->|"call"| FUN_007195b0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_0058c080 -->|"call"| FUN_00719510_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0058c080 -->|"call"| FUN_00719590_callee
    FUN_00719570_callee["FUN_00719570"]
    FUN_0058c080 -->|"call"| FUN_00719570_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0058c080 -->|"call"| FUN_00719490_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0058c080 -->|"call"| FUN_006a0050_callee
    FUN_0069de90_callee["FUN_0069de90"]
    FUN_0058c080 -->|"call"| FUN_0069de90_callee
    FUN_0069e160_callee["FUN_0069e160"]
    FUN_0058c080 -->|"call"| FUN_0069e160_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058d490` | `—` | `0x58d490` |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464980` | `—` | `0x464980` | `0x58c092` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x58c0e8` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58c0f1` | No | No |  |
| `FUN_00719600` | `—` | `0x719600` | `0x58c0fc` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58c11c` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x58c137` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x58c14e` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58c15b` | No | No |  |
| `FUN_007195e0` | `—` | `0x7195e0` | `0x58c164` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58c16f` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58c178` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58c18a` | No | No |  |
| `FUN_00719570` | `—` | `0x719570` | `0x58c197` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58c1a5` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x58c1b3` | No | No |  |
| `FUN_0069de90` | `—` | `0x69de90` | `0x58c1ce` | No | No |  |
| `FUN_0069e160` | `—` | `0x69e160` | `0x58c1d8` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58c229` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58c230` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58d552` | FUN_0058d490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fce4` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
