# Function: `FUN_00583420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583420` |
| **Signature** | `undefined FUN_00583420(void)` |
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
    BB0["Block 0\n0x583420\n0x583428"]
    BB1["Block 1\n0x58342e\n0x583476"]
    BB2["Block 2\n0x58342a\n0x58342d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583420 | 0x583428 | 0 | 2 |
| 1 | 0x58342e | 0x583476 | 1 | 0 |
| 2 | 0x58342a | 0x58342d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00583420["FUN_00583420"]
    FUN_00586d60_caller["FUN_00586d60"]
    FUN_00586d60_caller --> FUN_00583420
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00583420 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00583420 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00586d60` | `—` | `0x586d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58343e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x583476` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x586ea5` | FUN_00586d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
