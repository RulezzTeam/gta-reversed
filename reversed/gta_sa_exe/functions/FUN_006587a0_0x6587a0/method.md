# Function: `FUN_006587a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6587a0` |
| **Signature** | `undefined FUN_006587a0(void)` |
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
    BB0["Block 0\n0x6587a0\n0x6587d2"]
    BB1["Block 1\n0x6587d4\n0x6587fd"]
    BB2["Block 2\n0x6587ff\n0x65880f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6587a0 | 0x6587d2 | 0 | 2 |
| 1 | 0x6587d4 | 0x6587fd | 1 | 1 |
| 2 | 0x6587ff | 0x65880f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66f450, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006587a0["FUN_006587a0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006587a0 -->|"call"| FUN_0061a5a0_callee
    FUN_0066f450_callee["FUN_0066f450"]
    FUN_006587a0 -->|"call"| FUN_0066f450_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6587bc` | No | No |  |
| `FUN_0066f450` | `—` | `0x66f450` | `0x6587f2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f490` | — | — | DATA | No | Yes |
