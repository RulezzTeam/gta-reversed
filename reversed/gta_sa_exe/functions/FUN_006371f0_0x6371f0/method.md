# Function: `FUN_006371f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6371f0` |
| **Signature** | `undefined FUN_006371f0(void)` |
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
    BB0["Block 0\n0x6371f0\n0x637221"]
    BB1["Block 1\n0x63723e\n0x63724f"]
    BB2["Block 2\n0x637223\n0x63723d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6371f0 | 0x637221 | 0 | 2 |
| 1 | 0x63723e | 0x63724f | 1 | 0 |
| 2 | 0x637223 | 0x63723d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6358b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006371f0["FUN_006371f0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006371f0 -->|"call"| FUN_0061a5a0_callee
    FUN_006358b0_callee["FUN_006358b0"]
    FUN_006371f0 -->|"call"| FUN_006358b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63720b` | No | No |  |
| `FUN_006358b0` | `—` | `0x6358b0` | `0x637229` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e56c` | — | — | DATA | No | Yes |
