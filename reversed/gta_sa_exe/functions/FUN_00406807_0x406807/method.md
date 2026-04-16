# Function: `FUN_00406807`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406807` |
| **Signature** | `undefined FUN_00406807(void)` |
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
    BB0["Block 0\n0x406807\n0x406819"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406807 | 0x406819 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x744fbd, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406807["FUN_00406807"]
    FUN_00744fb0_caller["FUN_00744fb0"]
    FUN_00744fb0_caller --> FUN_00406807
    None_callee[""]
    FUN_00406807 -->|"call"| None_callee
    None_callee[""]
    FUN_00406807 -->|"call"| None_callee
    FUN_00744fbd_callee["FUN_00744fbd"]
    FUN_00406807 -->|"call"| FUN_00744fbd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00744fb0` | `—` | `0x744fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x406816` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x406816` | No | No |  |
| `FUN_00744fbd` | `—` | `0x744fbd` | `0x406819` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x744fb8` | FUN_00744fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
