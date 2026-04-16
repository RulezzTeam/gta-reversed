# Function: `FUN_00728b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x728b40` |
| **Signature** | `undefined FUN_00728b40(void)` |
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
    BB0["Block 0\n0x728b40\n0x728b5f"]
    BB1["Block 1\n0x728b64\n0x728b64"]
    BB2["Block 2\n0x728b66\n0x728c12"]
    BB3["Block 3\n0x728b64\n0x728b64"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x728b40 | 0x728b5f | 0 | 1 |
| 1 | 0x728b64 | 0x728b64 | 2 | 2 |
| 2 | 0x728b66 | 0x728c12 | 1 | 0 |
| 3 | 0x728b64 | 0x728b64 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000032, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x503060, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00728b40["FUN_00728b40"]
    FUN_00728c80_caller["FUN_00728c80"]
    FUN_00728c80_caller --> FUN_00728b40
    FUN_00728cb0_caller["FUN_00728cb0"]
    FUN_00728cb0_caller --> FUN_00728b40
    FUN_00503060_callee["FUN_00503060"]
    FUN_00728b40 -->|"call"| FUN_00503060_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00728c80` | `—` | `0x728c80` |
| `FUN_00728cb0` | `—` | `0x728cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00503060` | `—` | `0x503060` | `0x728c0c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x728c92` | FUN_00728c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728d77` | FUN_00728cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
