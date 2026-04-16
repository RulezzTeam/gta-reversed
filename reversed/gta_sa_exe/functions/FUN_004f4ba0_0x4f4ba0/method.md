# Function: `FUN_004f4ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4ba0` |
| **Signature** | `undefined FUN_004f4ba0(void)` |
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
    BB0["Block 0\n0x4f4ba0\n0x4f4bad"]
    BB1["Block 1\n0x4f4bd8\n0x4f4bd8"]
    BB2["Block 2\n0x4f4bda\n0x4f4bdb"]
    BB3["Block 3\n0x4f4bb4\n0x4f4bd1"]
    BB4["Block 4\n0x4f4bd4\n0x4f4bd7"]
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB2
    BB1 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f4ba0 | 0x4f4bad | 0 | 4 |
| 1 | 0x4f4bd8 | 0x4f4bd8 | 1 | 1 |
| 2 | 0x4f4bda | 0x4f4bdb | 2 | 0 |
| 3 | 0x4f4bb4 | 0x4f4bd1 | 1 | 1 |
| 4 | 0x4f4bd4 | 0x4f4bd7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pvVar2` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8580b4, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f4ba0["FUN_004f4ba0"]
    FUN_004d9930_caller["FUN_004d9930"]
    FUN_004d9930_caller --> FUN_004f4ba0
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> FUN_004f4ba0
    None_callee[""]
    FUN_004f4ba0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d9930` | `—` | `0x4d9930` |
| `FUN_0057b750` | `—` | `0x57b750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580b4` | `—` | `0x8580b4` | `0x4f4bcb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d9b7f` | FUN_004d9930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57be5e` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
