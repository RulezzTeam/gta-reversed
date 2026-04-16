# Function: `thunk_FUN_00401a99`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9e10` |
| **Signature** | `undefined thunk_FUN_00401a99(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401a99` @ `0x401a99` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9e12\n0x4d9e12"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9e12 | 0x4d9e12 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401a99, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401a99["thunk_FUN_00401a99"]
    FUN_004e4f70_caller["FUN_004e4f70"]
    FUN_004e4f70_caller --> thunk_FUN_00401a99
    FUN_00502280_caller["FUN_00502280"]
    FUN_00502280_caller --> thunk_FUN_00401a99
    FUN_004e6550_caller["FUN_004e6550"]
    FUN_004e6550_caller --> thunk_FUN_00401a99
    FUN_00401a99_callee["FUN_00401a99"]
    thunk_FUN_00401a99 -->|"call"| FUN_00401a99_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e4f70` | `—` | `0x4e4f70` |
| `FUN_00502280` | `—` | `0x502280` |
| `FUN_004e6550` | `—` | `0x4e6550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401a99` | `—` | `0x401a99` | `0x4d9e12` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e683e` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5074` | FUN_004e4f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502311` | FUN_00502280 | — | UNCONDITIONAL_CALL | Yes | Yes |
