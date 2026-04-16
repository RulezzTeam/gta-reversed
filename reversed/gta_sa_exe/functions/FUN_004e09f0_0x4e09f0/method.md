# Function: `FUN_004e09f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e09f0` |
| **Signature** | `undefined FUN_004e09f0(void)` |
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
    BB0["Block 0\n0x4e09f0\n0x4e0a14"]
    BB1["Block 1\n0x4e0a1c\n0x4e0a60"]
    BB2["Block 2\n0x4e0a16\n0x4e0a1b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e09f0 | 0x4e0a14 | 0 | 2 |
| 1 | 0x4e0a1c | 0x4e0a60 | 1 | 0 |
| 2 | 0x4e0a16 | 0x4e0a1b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `hFile` | local | 1 |
| `in_ECX` | local | 1 |
| `lpBuffer` | local | 1 |
| `nNumberOfBytesToRead` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8580a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x858074, 8) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x858098, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x858078, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e09f0["FUN_004e09f0"]
    FUN_004e0c50_caller["FUN_004e0c50"]
    FUN_004e0c50_caller --> FUN_004e09f0
    None_callee[""]
    FUN_004e09f0 -->|"call"| None_callee
    None_callee[""]
    FUN_004e09f0 -->|"call"| None_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_004e09f0 -->|"call"| FUN_0072f420_callee
    None_callee[""]
    FUN_004e09f0 -->|"call"| None_callee
    None_callee[""]
    FUN_004e09f0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e0c50` | `—` | `0x4e0c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580a0` | `—` | `0x8580a0` | `0x4e0a09` | No | No |  |
| `0x858074` | `—` | `0x858074` | `0x4e0a20` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4e0a2b` | No | No |  |
| `0x858098` | `—` | `0x858098` | `0x4e0a40` | No | No |  |
| `0x858078` | `—` | `0x858078` | `0x4e0a54` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e0c5e` | FUN_004e0c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
