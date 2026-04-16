# Function: `FUN_004e0bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0bd0` |
| **Signature** | `undefined FUN_004e0bd0(void)` |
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
    BB0["Block 0\n0x4e0bd0\n0x4e0be3"]
    BB1["Block 1\n0x4e0be5\n0x4e0c24"]
    BB2["Block 2\n0x4e0c3e\n0x4e0c4c"]
    BB3["Block 3\n0x4e0c26\n0x4e0c3d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0bd0 | 0x4e0be3 | 0 | 2 |
| 1 | 0x4e0be5 | 0x4e0c24 | 1 | 2 |
| 2 | 0x4e0c3e | 0x4e0c4c | 2 | 0 |
| 3 | 0x4e0c26 | 0x4e0c3d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `in_ECX` | local | 1 |
| `lpString2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x747300, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8580d4, 8) |
| call_arg | callee: (ram, 0x8580d8, 8) |
| call_arg | callee: (ram, 0x8580d8, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e0bd0["FUN_004e0bd0"]
    FUN_004d95e0_caller["FUN_004d95e0"]
    FUN_004d95e0_caller --> FUN_004e0bd0
    FUN_00747300_callee["FUN_00747300"]
    FUN_004e0bd0 -->|"call"| FUN_00747300_callee
    None_callee[""]
    FUN_004e0bd0 -->|"call"| None_callee
    None_callee[""]
    FUN_004e0bd0 -->|"call"| None_callee
    None_callee[""]
    FUN_004e0bd0 -->|"call"| None_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_004e0bd0 -->|"call"| thunk_FUN_008232d8_callee
    _fclose_callee["_fclose"]
    FUN_004e0bd0 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d95e0` | `—` | `0x4d95e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00747300` | `—` | `0x747300` | `0x4e0bd9` | No | No |  |
| `0x8580d4` | `—` | `0x8580d4` | `0x4e0bec` | No | No |  |
| `0x8580d8` | `—` | `0x8580d8` | `0x4e0c02` | No | No |  |
| `0x8580d8` | `—` | `0x8580d8` | `0x4e0c0d` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x4e0c19` | No | Yes | FUN_008232d8 |
| `_fclose` | `—` | `0x5389d0` | `0x4e0c2b` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d95e6` | FUN_004d95e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
