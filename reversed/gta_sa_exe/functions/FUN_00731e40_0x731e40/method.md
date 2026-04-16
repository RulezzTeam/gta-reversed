# Function: `FUN_00731e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731e40` |
| **Signature** | `undefined FUN_00731e40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x731e40\n0x731e52"]
    BB1["Block 1\n0x731e58\n0x731e5d"]
    BB2["Block 2\n0x731e54\n0x731e56"]
    BB3["Block 3\n0x731e60\n0x731e74"]
    BB4["Block 4\n0x731e76\n0x731e7c"]
    BB5["Block 5\n0x731e7f\n0x731e8a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731e40 | 0x731e52 | 0 | 2 |
| 1 | 0x731e58 | 0x731e5d | 1 | 1 |
| 2 | 0x731e54 | 0x731e56 | 1 | 1 |
| 3 | 0x731e60 | 0x731e74 | 2 | 2 |
| 4 | 0x731e76 | 0x731e7c | 1 | 1 |
| 5 | 0x731e7f | 0x731e8a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731150, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x731d50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00731e40["FUN_00731e40"]
    FUN_00408cb0_caller["FUN_00408cb0"]
    FUN_00408cb0_caller --> FUN_00731e40
    FUN_00731150_callee["FUN_00731150"]
    FUN_00731e40 -->|"call"| FUN_00731150_callee
    FUN_00731d50_callee["FUN_00731d50"]
    FUN_00731e40 -->|"call"| FUN_00731d50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408cb0` | `—` | `0x408cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731150` | `—` | `0x731150` | `0x731e68` | No | No |  |
| `FUN_00731d50` | `—` | `0x731d50` | `0x731e77` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 9 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408d9f` | FUN_00408cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | — | FUN_00731e40 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
