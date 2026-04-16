# Function: `FUN_00745840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745840` |
| **Signature** | `undefined FUN_00745840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x745840\n0x745861"]
    BB1["Block 1\n0x74586a\n0x745897"]
    BB2["Block 2\n0x745863\n0x745869"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745840 | 0x745861 | 0 | 2 |
| 1 | 0x74586a | 0x745897 | 1 | 0 |
| 2 | 0x745863 | 0x745869 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_60` | local | 3 |
| `iVar1` | local | 2 |
| `piStack_64` | local | 3 |
| `piVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858350, 8) |
| call_arg | callee: (ram, 0x81803b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00745840["FUN_00745840"]
    FUN_00747420_caller["FUN_00747420"]
    FUN_00747420_caller --> FUN_00745840
    None_callee[""]
    FUN_00745840 -->|"call"| None_callee
    DirectSoundCreate8_callee["DirectSoundCreate8"]
    FUN_00745840 -->|"call"| DirectSoundCreate8_callee
    None_callee[""]
    FUN_00745840 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00745840 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00747420` | `—` | `0x747420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858350` | `—` | `0x858350` | `0x74584b` | No | No |  |
| `DirectSoundCreate8` | `DSOUND.DLL` | `0x81803b` | `0x74585a` | No | Yes | DirectSoundCreate8 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74587e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74588e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x747608` | FUN_00747420 | — | UNCONDITIONAL_CALL | Yes | Yes |
