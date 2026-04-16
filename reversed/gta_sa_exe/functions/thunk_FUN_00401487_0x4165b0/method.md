# Function: `thunk_FUN_00401487`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4165b0` |
| **Signature** | `undefined thunk_FUN_00401487(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401487` @ `0x401487` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4165b1\n0x4165b1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4165b1 | 0x4165b1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401487, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401487["thunk_FUN_00401487"]
    FUN_0071cf50_caller["FUN_0071cf50"]
    FUN_0071cf50_caller --> thunk_FUN_00401487
    FUN_0070a040_caller["FUN_0070a040"]
    FUN_0070a040_caller --> thunk_FUN_00401487
    FUN_004185c5_caller["FUN_004185c5"]
    FUN_004185c5_caller --> thunk_FUN_00401487
    FUN_00401487_callee["FUN_00401487"]
    thunk_FUN_00401487 -->|"call"| FUN_00401487_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071cf50` | `—` | `0x71cf50` |
| `FUN_0070a040` | `—` | `0x70a040` |
| `FUN_004185c5` | `—` | `0x4185c5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401487` | `—` | `0x401487` | `0x4165b1` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x418beb` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418c58` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419a81` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d109` | FUN_0071cf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a34c` | FUN_0070a040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a7db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
