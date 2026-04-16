# Function: `thunk_FUN_004037eb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40e120` |
| **Signature** | `undefined thunk_FUN_004037eb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004037eb` @ `0x4037eb` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4037eb\n0x40e120"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4037eb | 0x40e120 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40e125, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004037eb["thunk_FUN_004037eb"]
    FUN_005afbc0_caller["FUN_005afbc0"]
    FUN_005afbc0_caller --> thunk_FUN_004037eb
    FUN_00572ec0_caller["FUN_00572ec0"]
    FUN_00572ec0_caller --> thunk_FUN_004037eb
    FUN_0040e170_caller["FUN_0040e170"]
    FUN_0040e170_caller --> thunk_FUN_004037eb
    FUN_005730a0_caller["FUN_005730a0"]
    FUN_005730a0_caller --> thunk_FUN_004037eb
    FUN_005dd910_caller["FUN_005dd910"]
    FUN_005dd910_caller --> thunk_FUN_004037eb
    FUN_0040e125_callee["FUN_0040e125"]
    thunk_FUN_004037eb -->|"call"| FUN_0040e125_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005afbc0` | `—` | `0x5afbc0` |
| `FUN_00572ec0` | `—` | `0x572ec0` |
| `FUN_0040e170` | `—` | `0x40e170` |
| `FUN_005730a0` | `—` | `0x5730a0` |
| `FUN_005dd910` | `—` | `0x5dd910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040e125` | `—` | `0x40e125` | `0x4037fe` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e2a7` | FUN_0040e170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57310a` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5731c9` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd926` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572edd` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572f74` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573008` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afc33` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4037eb` | FUN_004037eb | thunk_FUN_004037eb | — | UNCONDITIONAL_JUMP | No | Yes |
