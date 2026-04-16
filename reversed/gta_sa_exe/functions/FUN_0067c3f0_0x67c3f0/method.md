# Function: `FUN_0067c3f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67c3f0` |
| **Signature** | `undefined FUN_0067c3f0(void)` |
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
    BB0["Block 0\n0x67c3f0\n0x67c424"]
    BB1["Block 1\n0x67c46a\n0x67c47c"]
    BB2["Block 2\n0x67c426\n0x67c469"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67c3f0 | 0x67c424 | 0 | 2 |
| 1 | 0x67c46a | 0x67c47c | 1 | 0 |
| 2 | 0x67c426 | 0x67c469 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar2` | local | 1 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000005b, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0067c3f0["FUN_0067c3f0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0067c3f0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0067c3f0 -->|"call"| FUN_0061a390_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67c40c` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x67c42b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870500` | — | — | DATA | No | Yes |
