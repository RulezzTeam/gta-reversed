# Function: `FUN_007cb940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cb940` |
| **Signature** | `undefined FUN_007cb940(void)` |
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
    BB0["Block 0\n0x7cb940\n0x7cb95b"]
    BB1["Block 1\n0x7cb95d\n0x7cb99b"]
    BB2["Block 2\n0x7cb99d\n0x7cb9a4"]
    BB3["Block 3\n0x7cb9ac\n0x7cb9ae"]
    BB4["Block 4\n0x7cb9a6\n0x7cb9ab"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cb940 | 0x7cb95b | 0 | 2 |
| 1 | 0x7cb95d | 0x7cb99b | 1 | 2 |
| 2 | 0x7cb99d | 0x7cb9a4 | 1 | 2 |
| 3 | 0x7cb9ac | 0x7cb9ae | 3 | 0 |
| 4 | 0x7cb9a6 | 0x7cb9ab | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2bb0, 8) |
| call_arg | callee: (ram, 0x74dbf0, 8) |
| call_arg | callee: (ram, 0x74dc20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cb940["FUN_007cb940"]
    FUN_0053d870_caller["FUN_0053d870"]
    FUN_0053d870_caller --> FUN_007cb940
    FUN_007f2bb0_callee["FUN_007f2bb0"]
    FUN_007cb940 -->|"call"| FUN_007f2bb0_callee
    FUN_0074dbf0_callee["FUN_0074dbf0"]
    FUN_007cb940 -->|"call"| FUN_0074dbf0_callee
    FUN_0074dc20_callee["FUN_0074dc20"]
    FUN_007cb940 -->|"call"| FUN_0074dc20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d870` | `—` | `0x53d870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2bb0` | `—` | `0x7f2bb0` | `0x7cb951` | No | No |  |
| `FUN_0074dbf0` | `—` | `0x74dbf0` | `0x7cb973` | No | No |  |
| `FUN_0074dc20` | `—` | `0x74dc20` | `0x7cb991` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d8c4` | FUN_0053d870 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7cba20` | — | FUN_007cb940 | — | DATA | Yes | Yes |
