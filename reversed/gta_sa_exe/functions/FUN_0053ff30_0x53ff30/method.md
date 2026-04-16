# Function: `FUN_0053ff30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ff30` |
| **Signature** | `undefined FUN_0053ff30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x53ff30\n0x53ff38"]
    BB1["Block 1\n0x53ff3a\n0x53ff46"]
    BB2["Block 2\n0x53ff5c\n0x53ff5e"]
    BB3["Block 3\n0x53ff57\n0x53ff57"]
    BB4["Block 4\n0x53ff52\n0x53ff52"]
    BB5["Block 5\n0x509840\n0x53ff4d"]
    BB6["Block 6\n0x509847\n0x50984c"]
    BB7["Block 7\n0x50984e\n0x509853"]
    BB8["Block 8\n0x509854\n0x509856"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ff30 | 0x53ff38 | 0 | 2 |
| 1 | 0x53ff3a | 0x53ff46 | 1 | 4 |
| 2 | 0x53ff5c | 0x53ff5e | 2 | 0 |
| 3 | 0x53ff57 | 0x53ff57 | 1 | 0 |
| 4 | 0x53ff52 | 0x53ff52 | 1 | 0 |
| 5 | 0x509840 | 0x53ff4d | 1 | 2 |
| 6 | 0x509847 | 0x50984c | 1 | 2 |
| 7 | 0x50984e | 0x509853 | 1 | 0 |
| 8 | 0x509854 | 0x509856 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53edc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53ee20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053ff30["FUN_0053ff30"]
    FUN_006a3a60_caller["FUN_006a3a60"]
    FUN_006a3a60_caller --> FUN_0053ff30
    FUN_006a07a0_caller["FUN_006a07a0"]
    FUN_006a07a0_caller --> FUN_0053ff30
    FUN_0053edc0_callee["FUN_0053edc0"]
    FUN_0053ff30 -->|"call"| FUN_0053edc0_callee
    FUN_0053ee20_callee["FUN_0053ee20"]
    FUN_0053ff30 -->|"call"| FUN_0053ee20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a3a60` | `—` | `0x6a3a60` |
| `FUN_006a07a0` | `—` | `0x6a07a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053edc0` | `—` | `0x53edc0` | `0x53ff52` | No | No |  |
| `FUN_0053ee20` | `—` | `0x53ee20` | `0x53ff57` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a0b4d` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3aa3` | FUN_006a3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c70aa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
