# Function: `FUN_00748f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x748f70` |
| **Signature** | `undefined FUN_00748f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x748f70\n0x748f8b"]
    BB1["Block 1\n0x748f90\n0x748fb5"]
    BB2["Block 2\n0x748fba\n0x748fdd"]
    BB3["Block 3\n0x748fe2\n0x748ff5"]
    BB4["Block 4\n0x748fdf\n0x748fe1"]
    BB5["Block 5\n0x748fb7\n0x748fb9"]
    BB6["Block 6\n0x748f8d\n0x748f8f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x748f70 | 0x748f8b | 0 | 2 |
| 1 | 0x748f90 | 0x748fb5 | 1 | 2 |
| 2 | 0x748fba | 0x748fdd | 1 | 2 |
| 3 | 0x748fe2 | 0x748ff5 | 1 | 0 |
| 4 | 0x748fdf | 0x748fe1 | 1 | 0 |
| 5 | 0x748fb7 | 0x748fb9 | 1 | 0 |
| 6 | 0x748f8d | 0x748f8f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f3bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x804550, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7fde60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00748f70["FUN_00748f70"]
    FUN_0053d870_caller["FUN_0053d870"]
    FUN_0053d870_caller --> FUN_00748f70
    FUN_007f2bb0_callee["FUN_007f2bb0"]
    FUN_00748f70 -->|"call"| FUN_007f2bb0_callee
    FUN_007f3bb0_callee["FUN_007f3bb0"]
    FUN_00748f70 -->|"call"| FUN_007f3bb0_callee
    FUN_00804550_callee["FUN_00804550"]
    FUN_00748f70 -->|"call"| FUN_00804550_callee
    FUN_007fde60_callee["FUN_007fde60"]
    FUN_00748f70 -->|"call"| FUN_007fde60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d870` | `—` | `0x53d870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2bb0` | `—` | `0x7f2bb0` | `0x748f81` | No | No |  |
| `FUN_007f3bb0` | `—` | `0x7f3bb0` | `0x748fa6` | No | No |  |
| `FUN_00804550` | `—` | `0x804550` | `0x748fce` | No | No |  |
| `FUN_007fde60` | `—` | `0x7fde60` | `0x748fe8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d8df` | FUN_0053d870 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x749010` | — | FUN_00748f70 | — | DATA | Yes | Yes |
