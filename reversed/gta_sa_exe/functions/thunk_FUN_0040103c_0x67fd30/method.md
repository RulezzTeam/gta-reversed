# Function: `thunk_FUN_0040103c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67fd30` |
| **Signature** | `undefined thunk_FUN_0040103c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040103c` @ `0x40103c` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67fd31\n0x67fd31"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67fd31 | 0x67fd31 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40103c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040103c["thunk_FUN_0040103c"]
    FUN_006804d0_caller["FUN_006804d0"]
    FUN_006804d0_caller --> thunk_FUN_0040103c
    FUN_006803a0_caller["FUN_006803a0"]
    FUN_006803a0_caller --> thunk_FUN_0040103c
    FUN_00680570_caller["FUN_00680570"]
    FUN_00680570_caller --> thunk_FUN_0040103c
    FUN_0040103c_callee["FUN_0040103c"]
    thunk_FUN_0040103c -->|"call"| FUN_0040103c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006804d0` | `—` | `0x6804d0` |
| `FUN_006803a0` | `—` | `0x6803a0` |
| `FUN_00680570` | `—` | `0x680570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040103c` | `—` | `0x40103c` | `0x67fd31` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6803c6` | FUN_006803a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6804aa` | FUN_006803a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68054e` | FUN_006804d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6805e0` | FUN_00680570 | — | UNCONDITIONAL_CALL | Yes | Yes |
