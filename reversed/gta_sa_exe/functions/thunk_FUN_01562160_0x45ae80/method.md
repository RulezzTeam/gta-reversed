# Function: `thunk_FUN_01562160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45ae80` |
| **Signature** | `undefined thunk_FUN_01562160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562160` @ `0x1562160` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x45ae80\n0x156217a"]
    BB1["Block 1\n0x156217c\n0x15621c9"]
    BB2["Block 2\n0x15621ca\n0x1562215"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45ae80 | 0x156217a | 0 | 2 |
| 1 | 0x156217c | 0x15621c9 | 1 | 1 |
| 2 | 0x15621ca | 0x1562215 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d5d70, 8) |
| call_arg | callee: (ram, 0x4654b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000098, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01562160["thunk_FUN_01562160"]
    FUN_0056ea30_caller["FUN_0056ea30"]
    FUN_0056ea30_caller --> thunk_FUN_01562160
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> thunk_FUN_01562160
    FUN_006d5d70_callee["FUN_006d5d70"]
    thunk_FUN_01562160 -->|"call"| FUN_006d5d70_callee
    thunk_FUN_0156e810_callee["thunk_FUN_0156e810"]
    thunk_FUN_01562160 -->|"call"| thunk_FUN_0156e810_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056ea30` | `—` | `0x56ea30` |
| `FUN_006b4800` | `—` | `0x6b4800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d5d70` | `—` | `0x6d5d70` | `0x156217f` | No | No |  |
| `thunk_FUN_0156e810` | `—` | `0x4654b0` | `0x15621c4` | No | Yes | FUN_0156e810 |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 19 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56ea4b` | FUN_0056ea30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4be8` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4c26` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562160` | FUN_01562160 | thunk_FUN_01562160 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
