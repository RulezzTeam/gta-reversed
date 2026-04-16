# Function: `FUN_00617e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617e60` |
| **Signature** | `undefined FUN_00617e60(void)` |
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
    BB0["Block 0\n0x617e60\n0x617f01"]
    BB1["Block 1\n0x617f03\n0x617f11"]
    BB2["Block 2\n0x617f1a\n0x617f20"]
    BB3["Block 3\n0x617f13\n0x617f19"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617e60 | 0x617f01 | 0 | 2 |
| 1 | 0x617f03 | 0x617f11 | 1 | 2 |
| 2 | 0x617f1a | 0x617f20 | 2 | 0 |
| 3 | 0x617f13 | 0x617f19 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `fStack_10` | local | 4 |
| `fStack_14` | local | 4 |
| `fStack_18` | local | 4 |
| `fStack_1c` | local | 2 |
| `fStack_20` | local | 2 |
| `fStack_24` | local | 2 |
| `fStack_4` | local | 4 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `fVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7eddc0, 8) |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00617e60["FUN_00617e60"]
    FUN_00618330_caller["FUN_00618330"]
    FUN_00618330_caller --> FUN_00617e60
    FUN_007eddc0_callee["FUN_007eddc0"]
    FUN_00617e60 -->|"call"| FUN_007eddc0_callee
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_00617e60 -->|"call"| FUN_007ed9b0_callee
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_00617e60 -->|"call"| FUN_007ed9b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00618330` | `—` | `0x618330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007eddc0` | `—` | `0x7eddc0` | `0x617e8f` | No | No |  |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x617e9e` | No | No |  |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x617ed0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618361` | FUN_00618330 | — | UNCONDITIONAL_CALL | Yes | Yes |
