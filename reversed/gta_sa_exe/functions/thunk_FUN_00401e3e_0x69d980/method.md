# Function: `thunk_FUN_00401e3e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69d980` |
| **Signature** | `undefined thunk_FUN_00401e3e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401e3e` @ `0x401e3e` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69d981\n0x69d981"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69d981 | 0x69d981 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401e3e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401e3e["thunk_FUN_00401e3e"]
    FUN_005fb590_caller["FUN_005fb590"]
    FUN_005fb590_caller --> thunk_FUN_00401e3e
    FUN_005fb470_caller["FUN_005fb470"]
    FUN_005fb470_caller --> thunk_FUN_00401e3e
    FUN_005f7a00_caller["FUN_005f7a00"]
    FUN_005f7a00_caller --> thunk_FUN_00401e3e
    FUN_00401e3e_callee["FUN_00401e3e"]
    thunk_FUN_00401e3e -->|"call"| FUN_00401e3e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fb590` | `—` | `0x5fb590` |
| `FUN_005fb470` | `—` | `0x5fb470` |
| `FUN_005f7a00` | `—` | `0x5f7a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401e3e` | `—` | `0x401e3e` | `0x69d981` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fb5ce` | FUN_005fb590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb61c` | FUN_005fb590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb4e5` | FUN_005fb470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7a18` | FUN_005f7a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
