# Function: `FUN_008339ca`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8339ca` |
| **Signature** | `undefined FUN_008339ca(void)` |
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
    BB0["Block 0\n0x8339ca\n0x833a11"]
    BB1["Block 1\n0x833a13\n0x833a13"]
    BB2["Block 2\n0x833a1d\n0x833a1f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8339ca | 0x833a11 | 0 | 2 |
| 1 | 0x833a13 | 0x833a13 | 1 | 1 |
| 2 | 0x833a1d | 0x833a1f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar1` | local | 1 |
| `DVar2` | local | 1 |
| `DVar3` | local | 1 |
| `LStack_14` | local | 6 |
| `_Stack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858200, 8) |
| call_arg | callee: (ram, 0x85818c, 8) |
| call_arg | callee: (ram, 0x8581e8, 8) |
| call_arg | callee: (ram, 0x858064, 8) |
| call_arg | callee: (ram, 0x8580c8, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008339ca["FUN_008339ca"]
    FUN_00823b76_caller["FUN_00823b76"]
    FUN_00823b76_caller --> FUN_008339ca
    None_callee[""]
    FUN_008339ca -->|"call"| None_callee
    None_callee[""]
    FUN_008339ca -->|"call"| None_callee
    None_callee[""]
    FUN_008339ca -->|"call"| None_callee
    None_callee[""]
    FUN_008339ca -->|"call"| None_callee
    None_callee[""]
    FUN_008339ca -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00823b76` | `—` | `0x823b76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858200` | `—` | `0x858200` | `0x8339d5` | No | No |  |
| `0x85818c` | `—` | `0x85818c` | `0x8339e1` | No | No |  |
| `0x8581e8` | `—` | `0x8581e8` | `0x8339e9` | No | No |  |
| `0x858064` | `—` | `0x858064` | `0x8339f1` | No | No |  |
| `0x8580c8` | `—` | `0x8580c8` | `0x8339fd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823bcd` | FUN_00823b76 | — | COMPUTED_CALL | Yes | Yes |
| `0x8a4004` | — | — | DATA | No | Yes |
