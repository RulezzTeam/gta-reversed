# Function: `FUN_0058a160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58a160` |
| **Signature** | `undefined FUN_0058a160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x58a160\n0x58a32c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58a160 | 0x58a32c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_1c` | local | 17 |
| `fStack_10` | local | 16 |
| `fStack_14` | local | 16 |
| `fStack_4` | local | 16 |
| `fStack_8` | local | 16 |
| `fStack_c` | local | 16 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `pcVar3` | local | 2 |
| `puVar2` | local | 2 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x728350, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0058a160["FUN_0058a160"]
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_0058a160
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058a160 -->|"call"| FUN_007170c0_callee
    FUN_00728350_callee["FUN_00728350"]
    FUN_0058a160 -->|"call"| FUN_00728350_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0058a160 -->|"call"| FUN_007195c0_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_0058a160 -->|"call"| FUN_00719380_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0058a160 -->|"call"| FUN_00719610_callee
    FUN_007194e0_callee["FUN_007194e0"]
    FUN_0058a160 -->|"call"| FUN_007194e0_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_0058a160 -->|"call"| FUN_007195b0_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0058a160 -->|"call"| FUN_00719590_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058a160 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_0058a160 -->|"call"| FUN_00719510_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0058a160 -->|"call"| FUN_00719490_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_0058a160 -->|"call"| FUN_0058fea0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0058a160 -->|"call"| FUN_00719430_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0058a160 -->|"call"| FUN_006a0050_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_0058a160 -->|"call"| FUN_0071a700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58a1e3` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x58a1f3` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58a1fc` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x58a22c` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58a233` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x58a244` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58a24b` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58a252` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58a269` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58a271` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58a278` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x58a28c` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58a294` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x58a2ca` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58a324` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58fc6a` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
