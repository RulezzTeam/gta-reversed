# Function: `FUN_0065dc77`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65dc77` |
| **Signature** | `undefined FUN_0065dc77(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x65dc77\n0x65dcab"]
    BB1["Block 1\n0x65dcce\n0x65dce6"]
    BB2["Block 2\n0x65dcad\n0x65dccb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65dc77 | 0x65dcab | 0 | 2 |
| 1 | 0x65dcce | 0x65dce6 | 1 | 0 |
| 2 | 0x65dcad | 0x65dccb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pvStack_4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4abfc0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x1000003f, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x1000003b, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065dc77["FUN_0065dc77"]
    FUN_004011d8_caller["FUN_004011d8"]
    FUN_004011d8_caller --> FUN_0065dc77
    FUN_004abfc0_callee["FUN_004abfc0"]
    FUN_0065dc77 -->|"call"| FUN_004abfc0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0065dc77 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004011d8` | `—` | `0x4011d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004abfc0` | `—` | `0x4abfc0` | `0x65dc8d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x65dcae` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4011ea` | FUN_004011d8 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0065dc77 | — | READ | Yes | Yes |
