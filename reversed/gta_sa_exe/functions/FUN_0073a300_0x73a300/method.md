# Function: `FUN_0073a300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a300` |
| **Signature** | `undefined FUN_0073a300(void)` |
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
    BB0["Block 0\n0x73a300\n0x73a325"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a300 | 0x73a325 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bf750, 8) |
| call_arg | callee: (ram, 0x739b60, 8) |
| call_arg | callee: (ram, 0x736a40, 8) |
| call_arg | callee: (ram, 0x737b40, 8) |
| call_arg | callee: (ram, 0x735fd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073a300["FUN_0073a300"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_0073a300
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_0073a300
    FUN_005bf750_callee["FUN_005bf750"]
    FUN_0073a300 -->|"call"| FUN_005bf750_callee
    FUN_00739b60_callee["FUN_00739b60"]
    FUN_0073a300 -->|"call"| FUN_00739b60_callee
    thunk_FUN_00736840_callee["thunk_FUN_00736840"]
    FUN_0073a300 -->|"call"| thunk_FUN_00736840_callee
    FUN_00737b40_callee["FUN_00737b40"]
    FUN_0073a300 -->|"call"| FUN_00737b40_callee
    FUN_00735fd0_callee["FUN_00735fd0"]
    FUN_0073a300 -->|"call"| FUN_00735fd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005bf750` | `—` | `0x5bf750` | `0x73a300` | No | No |  |
| `FUN_00739b60` | `—` | `0x739b60` | `0x73a305` | No | No |  |
| `thunk_FUN_00736840` | `—` | `0x736a40` | `0x73a30a` | No | Yes | FUN_00736840 |
| `FUN_00737b40` | `—` | `0x737b40` | `0x73a30f` | No | No |  |
| `FUN_00735fd0` | `—` | `0x735fd0` | `0x73a314` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bd97` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba2da` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5bf750` | FUN_005bf750 | FUN_0073a300 | — | UNCONDITIONAL_CALL | No | Yes |
