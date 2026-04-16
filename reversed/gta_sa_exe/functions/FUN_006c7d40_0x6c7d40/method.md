# Function: `FUN_006c7d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c7d40` |
| **Signature** | `undefined FUN_006c7d40(void)` |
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
    BB0["Block 0\n0x6c7d40\n0x6c7d58"]
    BB1["Block 1\n0x6c7d60\n0x6c7d6f"]
    BB2["Block 2\n0x6c7d71\n0x6c7d72"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c7d40 | 0x6c7d58 | 0 | 1 |
| 1 | 0x6c7d60 | 0x6c7d6f | 2 | 2 |
| 2 | 0x6c7d71 | 0x6c7d72 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a2ae0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c7d40["FUN_006c7d40"]
    FUN_006a2ae0_callee["FUN_006a2ae0"]
    FUN_006c7d40 -->|"call"| FUN_006a2ae0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a2ae0` | `—` | `0x6a2ae0` | `0x6c7d43` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8718e4` | — | — | DATA | No | Yes |
