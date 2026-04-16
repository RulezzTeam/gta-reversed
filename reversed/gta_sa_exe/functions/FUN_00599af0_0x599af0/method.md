# Function: `FUN_00599af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x599af0` |
| **Signature** | `undefined FUN_00599af0(void)` |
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
    BB0["Block 0\n0x599af0\n0x59a130"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x599af0 | 0x59a130 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591220, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x591220, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x599770, 8) |
| call_arg | callee: (ram, 0x599a30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00599af0["FUN_00599af0"]
    FUN_00593bf0_caller["FUN_00593bf0"]
    FUN_00593bf0_caller --> FUN_00599af0
    FUN_00591700_callee["FUN_00591700"]
    FUN_00599af0 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00599af0 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00599af0 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00599af0 -->|"call"| FUN_00591700_callee
    FUN_00591220_callee["FUN_00591220"]
    FUN_00599af0 -->|"call"| FUN_00591220_callee
    FUN_00591220_callee["FUN_00591220"]
    FUN_00599af0 -->|"call"| FUN_00591220_callee
    FUN_00599770_callee["FUN_00599770"]
    FUN_00599af0 -->|"call"| FUN_00599770_callee
    FUN_00599a30_callee["FUN_00599a30"]
    FUN_00599af0 -->|"call"| FUN_00599a30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00593bf0` | `—` | `0x593bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00591700` | `—` | `0x591700` | `0x599aff` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x599b1b` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x599b37` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x599b59` | No | No |  |
| `FUN_00591220` | `—` | `0x591220` | `0x599b70` | No | No |  |
| `FUN_00591220` | `—` | `0x591220` | `0x599b8d` | No | No |  |
| `FUN_00599770` | `—` | `0x599770` | `0x599b9a` | No | No |  |
| `FUN_00599a30` | `—` | `0x599a30` | `0x599ba1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x593d0e` | FUN_00593bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
