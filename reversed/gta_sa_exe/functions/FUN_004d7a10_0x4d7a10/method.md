# Function: `FUN_004d7a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7a10` |
| **Signature** | `undefined FUN_004d7a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7a10\n0x4d7a1a"]
    BB1["Block 1\n0x4d7a20\n0x4d7a2e"]
    BB2["Block 2\n0x4d7a30\n0x4d7a32"]
    BB3["Block 3\n0x4d7a34\n0x4d7a42"]
    BB4["Block 4\n0x4d7a44\n0x4d7a48"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7a10 | 0x4d7a1a | 0 | 1 |
| 1 | 0x4d7a20 | 0x4d7a2e | 2 | 2 |
| 2 | 0x4d7a30 | 0x4d7a32 | 1 | 1 |
| 3 | 0x4d7a34 | 0x4d7a42 | 2 | 2 |
| 4 | 0x4d7a44 | 0x4d7a48 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8580c4, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d7a10["FUN_004d7a10"]
    FUN_004d7bd0_caller["FUN_004d7bd0"]
    FUN_004d7bd0_caller --> FUN_004d7a10
    None_callee[""]
    FUN_004d7a10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d7a10 -->|"call"| None_callee
    None_callee[""]
    FUN_004d7a10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d7bd0` | `—` | `0x4d7bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d7a26` | Yes | No |  |
| `0x8580c4` | `—` | `0x8580c4` | `0x4d7a32` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d7a3a` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d7bea` | FUN_004d7bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
