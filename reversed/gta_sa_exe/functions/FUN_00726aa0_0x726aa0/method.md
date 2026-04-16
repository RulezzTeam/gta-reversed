# Function: `FUN_00726aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x726aa0` |
| **Signature** | `undefined FUN_00726aa0(void)` |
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
    BB0["Block 0\n0x726aa0\n0x726aa1"]
    BB1["Block 1\n0x726aa6\n0x726aa9"]
    BB2["Block 2\n0x726aab\n0x726aad"]
    BB3["Block 3\n0x726ab2\n0x726abb"]
    BB4["Block 4\n0x726abd\n0x726ac8"]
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
| 0 | 0x726aa0 | 0x726aa1 | 0 | 1 |
| 1 | 0x726aa6 | 0x726aa9 | 2 | 2 |
| 2 | 0x726aab | 0x726aad | 1 | 1 |
| 3 | 0x726ab2 | 0x726abb | 2 | 2 |
| 4 | 0x726abd | 0x726ac8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x721ee0, 8) |
| call_arg | callee: (ram, 0x723fb0, 8) |
| call_arg | callee: (ram, 0x7229c0, 8) |
| call_arg | callee: (ram, 0x7227b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00726aa0["FUN_00726aa0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00726aa0
    FUN_00721ee0_callee["FUN_00721ee0"]
    FUN_00726aa0 -->|"call"| FUN_00721ee0_callee
    FUN_00723fb0_callee["FUN_00723fb0"]
    FUN_00726aa0 -->|"call"| FUN_00723fb0_callee
    FUN_007229c0_callee["FUN_007229c0"]
    FUN_00726aa0 -->|"call"| FUN_007229c0_callee
    FUN_007227b0_callee["FUN_007227b0"]
    FUN_00726aa0 -->|"call"| FUN_007227b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00721ee0` | `—` | `0x721ee0` | `0x726aad` | No | No |  |
| `FUN_00723fb0` | `—` | `0x723fb0` | `0x726abd` | No | No |  |
| `FUN_007229c0` | `—` | `0x7229c0` | `0x726ac2` | No | No |  |
| `FUN_007227b0` | `—` | `0x7227b0` | `0x726ac8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c0cb` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
