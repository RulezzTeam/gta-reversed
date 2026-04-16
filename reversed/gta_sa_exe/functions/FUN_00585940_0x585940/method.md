# Function: `FUN_00585940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585940` |
| **Signature** | `undefined FUN_00585940(void)` |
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
    BB0["Block 0\n0x585940\n0x585941"]
    BB1["Block 1\n0x585946\n0x585956"]
    BB2["Block 2\n0x585958\n0x585959"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585940 | 0x585941 | 0 | 1 |
| 1 | 0x585946 | 0x585956 | 2 | 2 |
| 2 | 0x585958 | 0x585959 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x727240, 8) |
| call_arg | callee: (ram, 0x584bf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00585940["FUN_00585940"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00585940
    FUN_00727240_callee["FUN_00727240"]
    FUN_00585940 -->|"call"| FUN_00727240_callee
    FUN_00584bf0_callee["FUN_00584bf0"]
    FUN_00585940 -->|"call"| FUN_00584bf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00727240` | `—` | `0x727240` | `0x585948` | No | No |  |
| `FUN_00584bf0` | `—` | `0x584bf0` | `0x585959` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca07` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
