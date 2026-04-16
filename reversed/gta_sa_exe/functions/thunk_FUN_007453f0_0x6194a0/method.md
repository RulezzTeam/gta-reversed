# Function: `thunk_FUN_007453f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6194a0` |
| **Signature** | `undefined thunk_FUN_007453f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007453f0` @ `0x7453f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6194a0\n0x745467"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6194a0 | 0x745467 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 2 |
| `iVar1` | local | 1 |
| `tStack_10` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8582fc, 8) |
| call_arg | callee: (ram, 0x858300, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007453f0["thunk_FUN_007453f0"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> thunk_FUN_007453f0
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> thunk_FUN_007453f0
    FUN_00821b40_callee["FUN_00821b40"]
    thunk_FUN_007453f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    thunk_FUN_007453f0 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    thunk_FUN_007453f0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007453f0 -->|"call"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    thunk_FUN_007453f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    thunk_FUN_007453f0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7453fa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x745406` | No | No |  |
| `0x8582fc` | `—` | `0x8582fc` | `0x74541d` | No | No |  |
| `0x858300` | `—` | `0x858300` | `0x74542d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x745435` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x745441` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c17054` | `0xc17054` | .data | 5 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748a1b` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e9f1` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7453f0` | FUN_007453f0 | thunk_FUN_007453f0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
