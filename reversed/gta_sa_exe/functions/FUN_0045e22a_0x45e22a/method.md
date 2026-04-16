# Function: `FUN_0045e22a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45e22a` |
| **Signature** | `undefined FUN_0045e22a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45e22a\n0x45e298"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45e22a | 0x45e298 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45d430, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045e22a["FUN_0045e22a"]
    FUN_00401e26_caller["FUN_00401e26"]
    FUN_00401e26_caller --> FUN_0045e22a
    thunk_FUN_004058d5_callee["thunk_FUN_004058d5"]
    FUN_0045e22a -->|"call"| thunk_FUN_004058d5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401e26` | `—` | `0x401e26` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004058d5` | `—` | `0x45d430` | `0x45e298` | No | Yes | FUN_004058d5 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401e39` | FUN_00401e26 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x97fb70` | — | FUN_0045e22a | — | WRITE | Yes | Yes |
