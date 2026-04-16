# Function: `FUN_0045c210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45c210` |
| **Signature** | `undefined FUN_0045c210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x45c210\n0x45c218"]
    BB1["Block 1\n0x45c21e\n0x45c230"]
    BB2["Block 2\n0x45c236\n0x45c2d4"]
    BB3["Block 3\n0x45c2d6\n0x45c335"]
    BB4["Block 4\n0x45c338\n0x45c339"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45c210 | 0x45c218 | 0 | 2 |
| 1 | 0x45c21e | 0x45c230 | 1 | 2 |
| 2 | 0x45c236 | 0x45c2d4 | 1 | 2 |
| 3 | 0x45c2d6 | 0x45c335 | 1 | 1 |
| 4 | 0x45c338 | 0x45c339 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar2` | local | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045c210["FUN_0045c210"]
    FUN_0053e230_caller["FUN_0053e230"]
    FUN_0053e230_caller --> FUN_0045c210
    FUN_00719380_callee["FUN_00719380"]
    FUN_0045c210 -->|"call"| FUN_00719380_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0045c210 -->|"call"| FUN_00719610_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0045c210 -->|"call"| FUN_007195c0_callee
    FUN_007194e0_callee["FUN_007194e0"]
    FUN_0045c210 -->|"call"| FUN_007194e0_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_0045c210 -->|"call"| FUN_007195b0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0045c210 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0045c210 -->|"call"| FUN_00719430_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0045c210 -->|"call"| FUN_00719490_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0045c210 -->|"call"| FUN_006a0050_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_0045c210 -->|"call"| FUN_0071a700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e230` | `—` | `0x53e230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00719380` | `—` | `0x719380` | `0x45c264` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x45c26b` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x45c274` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x45c28f` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x45c296` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x45c2b6` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x45c2be` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x45c2c5` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x45c2e0` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x45c330` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e28e` | FUN_0053e230 | — | UNCONDITIONAL_CALL | Yes | Yes |
