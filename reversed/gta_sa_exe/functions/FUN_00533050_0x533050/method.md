# Function: `FUN_00533050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533050` |
| **Signature** | `undefined FUN_00533050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x533050\n0x533125"]
    BB1["Block 1\n0x533127\n0x53312a"]
    BB2["Block 2\n0x533138\n0x53313e"]
    BB3["Block 3\n0x53312c\n0x533135"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533050 | 0x533125 | 0 | 2 |
| 1 | 0x533127 | 0x53312a | 1 | 2 |
| 2 | 0x533138 | 0x53313e | 2 | 0 |
| 3 | 0x53312c | 0x533135 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 8 |
| `fStack_14` | local | 6 |
| `fStack_18` | local | 8 |
| `fStack_1c` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00533050["FUN_00533050"]
    None_callee[""]
    FUN_00533050 --->|"indirect"| None_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00533050 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00533050 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00533050 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00533050 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00533050 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00533050 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00533050 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00533050 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x533061` | Yes | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x53307a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x533094` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5330ae` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5330c8` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5330ec` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5330f1` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x533115` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53311d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407a93` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
