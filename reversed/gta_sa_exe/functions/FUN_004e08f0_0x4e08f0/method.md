# Function: `FUN_004e08f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e08f0` |
| **Signature** | `undefined FUN_004e08f0(void)` |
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
    BB0["Block 0\n0x4e08f0\n0x4e08ff"]
    BB1["Block 1\n0x4e0901\n0x4e090a"]
    BB2["Block 2\n0x4e090c\n0x4e0915"]
    BB3["Block 3\n0x4e091b\n0x4e0921"]
    BB4["Block 4\n0x4e0917\n0x4e091a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e08f0 | 0x4e08ff | 0 | 2 |
| 1 | 0x4e0901 | 0x4e090a | 1 | 2 |
| 2 | 0x4e090c | 0x4e0915 | 1 | 2 |
| 3 | 0x4e091b | 0x4e0921 | 1 | 0 |
| 4 | 0x4e0917 | 0x4e091a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dfb60, 8) |
| call_arg | callee: (ram, 0x4e0590, 8) |
| call_arg | callee: (ram, 0x4dfbd0, 8) |
| call_arg | callee: (ram, 0x4dfc70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e08f0["FUN_004e08f0"]
    FUN_004d9930_caller["FUN_004d9930"]
    FUN_004d9930_caller --> FUN_004e08f0
    FUN_004dfb60_callee["FUN_004dfb60"]
    FUN_004e08f0 -->|"call"| FUN_004dfb60_callee
    FUN_004e0590_callee["FUN_004e0590"]
    FUN_004e08f0 -->|"call"| FUN_004e0590_callee
    FUN_004dfbd0_callee["FUN_004dfbd0"]
    FUN_004e08f0 -->|"call"| FUN_004dfbd0_callee
    FUN_004dfc70_callee["FUN_004dfc70"]
    FUN_004e08f0 -->|"call"| FUN_004dfc70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d9930` | `—` | `0x4d9930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dfb60` | `—` | `0x4dfb60` | `0x4e08f3` | No | No |  |
| `FUN_004e0590` | `—` | `0x4e0590` | `0x4e08f8` | No | No |  |
| `FUN_004dfbd0` | `—` | `0x4dfbd0` | `0x4e0903` | No | No |  |
| `FUN_004dfc70` | `—` | `0x4dfc70` | `0x4e090e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d99b3` | FUN_004d9930 | — | UNCONDITIONAL_CALL | Yes | Yes |
