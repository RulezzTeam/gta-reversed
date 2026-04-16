# Function: `FUN_0148a32c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a32c` |
| **Signature** | `undefined FUN_0148a32c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148a32c\n0x148a33f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a32c | 0x148a33f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148a34c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148a32c["FUN_0148a32c"]
    Release_caller["Release"]
    Release_caller --> FUN_0148a32c
    Release_caller["Release"]
    Release_caller --> FUN_0148a32c
    FUN_0148a30c_caller["FUN_0148a30c"]
    FUN_0148a30c_caller --> FUN_0148a32c
    FUN_0148a34c_callee["FUN_0148a34c"]
    FUN_0148a32c -->|"call"| FUN_0148a34c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Release` | `CMFCComObject<class_ATL::CAccessibleProxy>` | `0x148a94c` |
| `Release` | `CMFCComObject<class_ATL::CAccessibleProxy>` | `0x148aacc` |
| `FUN_0148a30c` | `—` | `0x148a30c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148a34c` | `—` | `0x148a34c` | `0x148a337` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a319` | FUN_0148a30c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a958` | CMFCComObject<class_ATL::CAccessibleProxy>::Release | CMFCComObject<class_ATL::CAccessibleProxy> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148aad8` | CMFCComObject<class_ATL::CAccessibleProxy>::Release | CMFCComObject<class_ATL::CAccessibleProxy> | UNCONDITIONAL_CALL | Yes | Yes |
