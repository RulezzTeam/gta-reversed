# Function: `FUN_00563130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563130` |
| **Signature** | `undefined FUN_00563130(void)` |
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
    BB0["Block 0\n0x563130\n0x56317b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563130 | 0x56317b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x552470, 8) |
| call_arg | callee: (ram, 0x552400, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00563130["FUN_00563130"]
    FUN_00552470_callee["FUN_00552470"]
    FUN_00563130 -->|"call"| FUN_00552470_callee
    FUN_00552400_callee["FUN_00552400"]
    FUN_00563130 -->|"call"| FUN_00552400_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00552470` | `—` | `0x552470` | `0x563158` | No | No |  |
| `FUN_00552400` | `—` | `0x552400` | `0x563167` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x84e9b0` | — | — | DATA | No | Yes |
| `0x856520` | — | — | DATA | No | Yes |
