# Function: `FUN_0073a330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a330` |
| **Signature** | `undefined FUN_0073a330(void)` |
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
    BB0["Block 0\n0x73a330\n0x73a34e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a330 | 0x73a34e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c50, 8) |
| call_arg | callee: (ram, 0x739c20, 8) |
| call_arg | callee: (ram, 0x7368f0, 8) |
| call_arg | callee: (ram, 0x737bc0, 8) |
| call_arg | callee: (ram, 0x736000, 8) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073a330["FUN_0073a330"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_0073a330
    FUN_00743c50_callee["FUN_00743c50"]
    FUN_0073a330 -->|"call"| FUN_00743c50_callee
    FUN_00739c20_callee["FUN_00739c20"]
    FUN_0073a330 -->|"call"| FUN_00739c20_callee
    FUN_007368f0_callee["FUN_007368f0"]
    FUN_0073a330 -->|"call"| FUN_007368f0_callee
    FUN_00737bc0_callee["FUN_00737bc0"]
    FUN_0073a330 -->|"call"| FUN_00737bc0_callee
    FUN_00736000_callee["FUN_00736000"]
    FUN_0073a330 -->|"call"| FUN_00736000_callee
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0073a330 -->|"call"| FUN_0040f9e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c50` | `—` | `0x743c50` | `0x73a330` | No | No |  |
| `FUN_00739c20` | `—` | `0x739c20` | `0x73a335` | No | No |  |
| `FUN_007368f0` | `—` | `0x7368f0` | `0x73a33a` | No | No |  |
| `FUN_00737bc0` | `—` | `0x737bc0` | `0x73a33f` | No | No |  |
| `FUN_00736000` | `—` | `0x736000` | `0x73a344` | No | No |  |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x73a34e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c976` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x743c50` | FUN_00743c50 | FUN_0073a330 | — | UNCONDITIONAL_CALL | No | Yes |
