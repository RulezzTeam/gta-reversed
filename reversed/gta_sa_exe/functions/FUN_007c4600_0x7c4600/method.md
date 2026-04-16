# Function: `FUN_007c4600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c4600` |
| **Signature** | `undefined FUN_007c4600(void)` |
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
    BB0["Block 0\n0x7c4600\n0x7c461b"]
    BB1["Block 1\n0x7c461d\n0x7c465b"]
    BB2["Block 2\n0x7c465d\n0x7c4664"]
    BB3["Block 3\n0x7c466c\n0x7c466e"]
    BB4["Block 4\n0x7c4666\n0x7c466b"]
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
| 0 | 0x7c4600 | 0x7c461b | 0 | 2 |
| 1 | 0x7c461d | 0x7c465b | 1 | 2 |
| 2 | 0x7c465d | 0x7c4664 | 1 | 2 |
| 3 | 0x7c466c | 0x7c466e | 3 | 0 |
| 4 | 0x7c4666 | 0x7c466b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2bb0, 8) |
| call_arg | callee: (ram, 0x7f1260, 8) |
| call_arg | callee: (ram, 0x807580, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c4600["FUN_007c4600"]
    FUN_0053d870_caller["FUN_0053d870"]
    FUN_0053d870_caller --> FUN_007c4600
    FUN_007f2bb0_callee["FUN_007f2bb0"]
    FUN_007c4600 -->|"call"| FUN_007f2bb0_callee
    FUN_007f1260_callee["FUN_007f1260"]
    FUN_007c4600 -->|"call"| FUN_007f1260_callee
    FUN_00807580_callee["FUN_00807580"]
    FUN_007c4600 -->|"call"| FUN_00807580_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d870` | `—` | `0x53d870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2bb0` | `—` | `0x7f2bb0` | `0x7c4611` | No | No |  |
| `FUN_007f1260` | `—` | `0x7f1260` | `0x7c4633` | No | No |  |
| `FUN_00807580` | `—` | `0x807580` | `0x7c4651` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d88e` | FUN_0053d870 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7c4720` | — | FUN_007c4600 | — | DATA | Yes | Yes |
