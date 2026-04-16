# Function: `FUN_00733800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733800` |
| **Signature** | `undefined FUN_00733800(void)` |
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
    BB0["Block 0\n0x733800\n0x73387f"]
    BB1["Block 1\n0x73387f\n0x73387f"]
    BB2["Block 2\n0x733881\n0x733897"]
    BB3["Block 3\n0x733899\n0x7338aa"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733800 | 0x73387f | 0 | 1 |
| 1 | 0x73387f | 0x73387f | 2 | 2 |
| 2 | 0x733881 | 0x733897 | 1 | 1 |
| 3 | 0x733899 | 0x7338aa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x735d30, 8) |
| call_arg | callee: (ram, 0x735c70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00733800["FUN_00733800"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_00733800
    None_callee[""]
    FUN_00733800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00733800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00733800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00733800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00733800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00733800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00733800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00733800 --->|"indirect"| None_callee
    FUN_00735d30_callee["FUN_00735d30"]
    FUN_00733800 -->|"call"| FUN_00735d30_callee
    thunk_FUN_00405bcf_callee["thunk_FUN_00405bcf"]
    FUN_00733800 -->|"call"| thunk_FUN_00405bcf_callee
    None_callee[""]
    FUN_00733800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00733800 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73380a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x733817` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x733824` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x733830` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73383d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73384a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x733856` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x733863` | Yes | No |  |
| `FUN_00735d30` | `—` | `0x735d30` | `0x733869` | No | No |  |
| `thunk_FUN_00405bcf` | `—` | `0x735c70` | `0x73386e` | No | Yes | FUN_00405bcf |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x733888` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7338a3` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e189` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00733800 | — | READ | Yes | Yes |
