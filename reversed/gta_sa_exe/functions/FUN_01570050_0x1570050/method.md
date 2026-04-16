# Function: `FUN_01570050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1570050` |
| **Signature** | `undefined FUN_01570050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x1570050\n0x1570058"]
    BB1["Block 1\n0x1570062\n0x1570070"]
    BB2["Block 2\n0x157005a\n0x1570061"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1570050 | 0x1570058 | 0 | 2 |
| 1 | 0x1570062 | 0x1570070 | 1 | 0 |
| 2 | 0x157005a | 0x1570061 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x563470, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01570050["FUN_01570050"]
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_01570050 -->|"call"| thunk_FUN_00408258_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x1570062` | No | Yes | FUN_00408258 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4072e0` | thunk_FUN_01570050 | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cd78` | — | FUN_01570050 | — | READ | Yes | Yes |
