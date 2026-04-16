# Function: `thunk_FUN_01563ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4084b0` |
| **Signature** | `undefined thunk_FUN_01563ab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563ab0` @ `0x1563ab0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4084b0\n0x1563ad3"]
    BB1["Block 1\n0x1563ae3\n0x1563ae4"]
    BB2["Block 2\n0x1563ad5\n0x1563adb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4084b0 | 0x1563ad3 | 0 | 2 |
| 1 | 0x1563ae3 | 0x1563ae4 | 1 | 0 |
| 2 | 0x1563ad5 | 0x1563adb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f4f0, 8) |
| call_arg | callee: (ram, 0x5322d0, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563ab0["thunk_FUN_01563ab0"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> thunk_FUN_01563ab0
    FUN_0072f4f0_callee["FUN_0072f4f0"]
    thunk_FUN_01563ab0 -->|"call"| FUN_0072f4f0_callee
    FUN_005322d0_callee["FUN_005322d0"]
    thunk_FUN_01563ab0 -->|"call"| FUN_005322d0_callee
    _free_callee["_free"]
    thunk_FUN_01563ab0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f4f0` | `—` | `0x72f4f0` | `0x1563ab7` | No | No |  |
| `FUN_005322d0` | `—` | `0x5322d0` | `0x1563ad5` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x1563adb` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca0c` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563ab0` | FUN_01563ab0 | thunk_FUN_01563ab0 | — | UNCONDITIONAL_JUMP | No | Yes |
