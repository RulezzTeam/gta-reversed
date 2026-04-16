# Function: `FUN_0040a1fd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a1fd` |
| **Signature** | `undefined FUN_0040a1fd(void)` |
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
    BB0["Block 0\n0x40a1fd\n0x40a211"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a1fd | 0x40a211 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x64f68d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a1fd["FUN_0040a1fd"]
    FUN_0064f680_caller["FUN_0064f680"]
    FUN_0064f680_caller --> FUN_0040a1fd
    None_callee[""]
    FUN_0040a1fd -->|"call"| None_callee
    None_callee[""]
    FUN_0040a1fd -->|"call"| None_callee
    FUN_0064f68d_callee["FUN_0064f68d"]
    FUN_0040a1fd -->|"call"| FUN_0064f68d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064f680` | `—` | `0x64f680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40a20e` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40a20e` | No | No |  |
| `FUN_0064f68d` | `—` | `0x64f68d` | `0x40a211` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64f688` | FUN_0064f680 | — | UNCONDITIONAL_CALL | Yes | Yes |
