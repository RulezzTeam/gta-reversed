# Function: `FUN_00474640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474640` |
| **Signature** | `undefined FUN_00474640(void)` |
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
    BB0["Block 0\n0x474640\n0x474672"]
    BB1["Block 1\n0x474674\n0x47468a"]
    BB2["Block 2\n0x47468b\n0x47469b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474640 | 0x474672 | 0 | 2 |
| 1 | 0x474674 | 0x47468a | 1 | 1 |
| 2 | 0x47468b | 0x47469b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar2` | local | 1 |
| `puVar3` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x10000057, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00474640["FUN_00474640"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00474640 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00474640 -->|"call"| FUN_0061a390_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x47465c` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x47467a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x859ec0` | — | — | DATA | No | Yes |
