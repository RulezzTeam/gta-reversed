# Function: `FUN_00734540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734540` |
| **Signature** | `undefined FUN_00734540(void)` |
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
    BB0["Block 0\n0x734540\n0x734563"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734540 | 0x734563 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x733f40, 8) |
| call_arg | callee: (ram, 0x733f40, 8) |
| call_arg | callee: (ram, 0x733f40, 8) |
| call_arg | callee: (ram, 0x733f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00734540["FUN_00734540"]
    FUN_00554fe0_caller["FUN_00554fe0"]
    FUN_00554fe0_caller --> FUN_00734540
    FUN_00733f40_callee["FUN_00733f40"]
    FUN_00734540 -->|"call"| FUN_00733f40_callee
    FUN_00733f40_callee["FUN_00733f40"]
    FUN_00734540 -->|"call"| FUN_00733f40_callee
    FUN_00733f40_callee["FUN_00733f40"]
    FUN_00734540 -->|"call"| FUN_00733f40_callee
    FUN_00733f40_callee["FUN_00733f40"]
    FUN_00734540 -->|"call"| FUN_00733f40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00554fe0` | `—` | `0x554fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00733f40` | `—` | `0x733f40` | `0x734545` | No | No |  |
| `FUN_00733f40` | `—` | `0x733f40` | `0x73454f` | No | No |  |
| `FUN_00733f40` | `—` | `0x733f40` | `0x734559` | No | No |  |
| `FUN_00733f40` | `—` | `0x733f40` | `0x734563` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5550a7` | FUN_00554fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc88120` | — | FUN_00734540 | — | DATA | Yes | Yes |
