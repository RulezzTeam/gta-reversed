# Function: `FUN_004e34c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e34c0` |
| **Signature** | `undefined FUN_004e34c0(void)` |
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
    BB0["Block 0\n0x4e34c0\n0x4e34c9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e34c0 | 0x4e34c9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e34c0["FUN_004e34c0"]
    Unwind_0083d9a6_caller["Unwind@0083d9a6"]
    Unwind_0083d9a6_caller --> FUN_004e34c0
    Unwind_0083da26_caller["Unwind@0083da26"]
    Unwind_0083da26_caller --> FUN_004e34c0
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004e34c0 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083d9a6` | `—` | `0x83d9a6` |
| `Unwind@0083da26` | `—` | `0x83da26` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4e34c9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83d9af` | Unwind@0083d9a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83da2f` | Unwind@0083da26 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x859988` | — | FUN_004e34c0 | — | DATA | Yes | Yes |
