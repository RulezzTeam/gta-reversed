# Function: `thunk_FUN_00401961`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423000` |
| **Signature** | `undefined thunk_FUN_00401961(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401961` @ `0x401961` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401961\n0x423000"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401961 | 0x423000 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x423005, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401961["thunk_FUN_00401961"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> thunk_FUN_00401961
    FUN_004237f0_caller["FUN_004237f0"]
    FUN_004237f0_caller --> thunk_FUN_00401961
    FUN_00429780_caller["FUN_00429780"]
    FUN_00429780_caller --> thunk_FUN_00401961
    FUN_00429890_caller["FUN_00429890"]
    FUN_00429890_caller --> thunk_FUN_00401961
    FUN_00423790_caller["FUN_00423790"]
    FUN_00423790_caller --> thunk_FUN_00401961
    FUN_00423005_callee["FUN_00423005"]
    thunk_FUN_00401961 -->|"call"| FUN_00423005_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |
| `FUN_004237f0` | `—` | `0x4237f0` |
| `FUN_00429780` | `—` | `0x429780` |
| `FUN_00429890` | `—` | `0x429890` |
| `FUN_00423790` | `—` | `0x423790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00423005` | `—` | `0x423005` | `0x401971` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4237cc` | FUN_00423790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429815` | FUN_00429780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437886` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423871` | FUN_004237f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429a4c` | FUN_00429890 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x401961` | FUN_00401961 | thunk_FUN_00401961 | — | UNCONDITIONAL_JUMP | No | Yes |
