# Function: `FUN_00732000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732000` |
| **Signature** | `undefined FUN_00732000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x732000\n0x73200a"]
    BB1["Block 1\n0x732056\n0x732057"]
    BB2["Block 2\n0x73200c\n0x732015"]
    BB3["Block 3\n0x732017\n0x73201c"]
    BB4["Block 4\n0x732032\n0x732045"]
    BB5["Block 5\n0x73204c\n0x73204d"]
    BB6["Block 6\n0x73201e\n0x732021"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732000 | 0x73200a | 0 | 2 |
| 1 | 0x732056 | 0x732057 | 1 | 0 |
| 2 | 0x73200c | 0x732015 | 1 | 2 |
| 3 | 0x732017 | 0x73201c | 1 | 2 |
| 4 | 0x732032 | 0x732045 | 1 | 1 |
| 5 | 0x73204c | 0x73204d | 2 | 0 |
| 6 | 0x73201e | 0x732021 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (ram, 0xc8800c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00732000["FUN_00732000"]
    FUN_0053bc30_caller["FUN_0053bc30"]
    FUN_0053bc30_caller --> FUN_00732000
    _free_callee["_free"]
    FUN_00732000 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00732000 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bc30` | `—` | `0x53bc30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x732021` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x73204d` | No | Yes | _free |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 14 |

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 20 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bc3f` | FUN_0053bc30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | — | FUN_00732000 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 1 |
