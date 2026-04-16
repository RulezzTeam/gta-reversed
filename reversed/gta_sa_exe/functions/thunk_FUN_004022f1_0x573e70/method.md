# Function: `thunk_FUN_004022f1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573e70` |
| **Signature** | `undefined thunk_FUN_004022f1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004022f1` @ `0x4022f1` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x573e71\n0x573e71"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x573e71 | 0x573e71 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4022f1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004022f1["thunk_FUN_004022f1"]
    FUN_0057b480_caller["FUN_0057b480"]
    FUN_0057b480_caller --> thunk_FUN_004022f1
    FUN_0057fd70_caller["FUN_0057fd70"]
    FUN_0057fd70_caller --> thunk_FUN_004022f1
    FUN_004022f1_callee["FUN_004022f1"]
    thunk_FUN_004022f1 -->|"call"| FUN_004022f1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057b480` | `—` | `0x57b480` |
| `FUN_0057fd70` | `—` | `0x57fd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004022f1` | `—` | `0x4022f1` | `0x573e71` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x580078` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b4a1` | FUN_0057b480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b544` | FUN_0057b480 | — | UNCONDITIONAL_CALL | Yes | Yes |
