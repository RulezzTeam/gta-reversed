# Function: `FUN_004daa50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4daa50` |
| **Signature** | `undefined FUN_004daa50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4daa50\n0x4daa6b"]
    BB1["Block 1\n0x4daa73\n0x4daa8e"]
    BB2["Block 2\n0x4daa90\n0x4daa93"]
    BB3["Block 3\n0x4daa6d\n0x4daa70"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4daa50 | 0x4daa6b | 0 | 2 |
| 1 | 0x4daa73 | 0x4daa8e | 2 | 2 |
| 2 | 0x4daa90 | 0x4daa93 | 1 | 0 |
| 3 | 0x4daa6d | 0x4daa70 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004daa50["FUN_004daa50"]
    FUN_004db150_caller["FUN_004db150"]
    FUN_004db150_caller --> FUN_004daa50
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004daa50 -->|"call"| FUN_004d9c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004db150` | `—` | `0x4db150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4daa81` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4db275` | FUN_004db150 | — | UNCONDITIONAL_CALL | Yes | Yes |
