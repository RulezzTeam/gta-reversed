# Function: `FUN_01134c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1134c40` |
| **Signature** | `undefined FUN_01134c40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1134c40\n0x1134c4c"]
    BB1["Block 1\n0x1134c4e\n0x1134c59"]
    BB2["Block 2\n0x1134c5c\n0x1134c60"]
    BB3["Block 3\n0x1134c62\n0x1134c75"]
    BB4["Block 4\n0x1134c78\n0x1134c8b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1134c40 | 0x1134c4c | 0 | 2 |
| 1 | 0x1134c4e | 0x1134c59 | 1 | 1 |
| 2 | 0x1134c5c | 0x1134c60 | 2 | 2 |
| 3 | 0x1134c62 | 0x1134c75 | 1 | 1 |
| 4 | 0x1134c78 | 0x1134c8b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115d0de, 8) |
| global_write | addr: (unique, 0x10000049, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01134c40["FUN_01134c40"]
    FUN_00e3c580_caller["FUN_00e3c580"]
    FUN_00e3c580_caller --> FUN_01134c40
    FID_conflict___time32_callee["FID_conflict:__time32"]
    FUN_01134c40 -->|"call"| FID_conflict___time32_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3c580` | `—` | `0xe3c580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:__time32` | `—` | `0x115d0de` | `0x1134c64` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3c5ad` | FUN_00e3c580 | — | UNCONDITIONAL_CALL | Yes | Yes |
