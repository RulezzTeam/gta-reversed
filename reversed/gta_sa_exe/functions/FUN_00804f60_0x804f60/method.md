# Function: `FUN_00804f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x804f60` |
| **Signature** | `undefined FUN_00804f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x804f60\n0x804f67"]
    BB1["Block 1\n0x804f69\n0x804fa8"]
    BB2["Block 2\n0x804fb2\n0x804fb7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x804f60 | 0x804f67 | 0 | 2 |
| 1 | 0x804f69 | 0x804fa8 | 1 | 1 |
| 2 | 0x804fb2 | 0x804fb7 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x801b80, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x809f30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00804f60["FUN_00804f60"]
    FUN_00801b80_callee["FUN_00801b80"]
    FUN_00804f60 -->|"call"| FUN_00801b80_callee
    FUN_00809f30_callee["FUN_00809f30"]
    FUN_00804f60 -->|"call"| FUN_00809f30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00801b80` | `—` | `0x801b80` | `0x804f78` | No | No |  |
| `FUN_00809f30` | `—` | `0x809f30` | `0x804f96` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x807c60` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9a6ac` | — | FUN_00804f60 | — | READ | Yes | Yes |
