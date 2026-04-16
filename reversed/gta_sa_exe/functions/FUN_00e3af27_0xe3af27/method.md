# Function: `FUN_00e3af27`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3af27` |
| **Signature** | `undefined FUN_00e3af27(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0xe3af27\n0xe3af98"]
    BB1["Block 1\n0xe3af9a\n0xe3afb0"]
    BB2["Block 2\n0xe3afb2\n0xe3afcb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3af27 | 0xe3af98 | 0 | 1 |
| 1 | 0xe3af9a | 0xe3afb0 | 2 | 2 |
| 2 | 0xe3afb2 | 0xe3afcb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `in_AC` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x173407f8, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3af27["FUN_00e3af27"]
    FUN_00e3aee0_caller["FUN_00e3aee0"]
    FUN_00e3aee0_caller --> FUN_00e3af27
    None_callee[""]
    FUN_00e3af27 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3af27 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3af27 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3af27 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3af27 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3aee0` | `—` | `0xe3aee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe3af3b` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe3af3b` | No | No |  |
| `0x173407f8` | `—` | `0x173407f8` | `0xe3af56` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe3afc0` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe3afc0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3af1a` | FUN_00e3aee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
