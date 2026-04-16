# Function: `FUN_00638940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638940` |
| **Signature** | `undefined FUN_00638940(void)` |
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
    BB0["Block 0\n0x638940\n0x638971"]
    BB1["Block 1\n0x63899b\n0x6389ac"]
    BB2["Block 2\n0x638973\n0x638998"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638940 | 0x638971 | 0 | 2 |
| 1 | 0x63899b | 0x6389ac | 1 | 0 |
| 2 | 0x638973 | 0x638998 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 3 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00638940["FUN_00638940"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00638940 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00638940 -->|"call"| FUN_0061a390_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x638959` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x638975` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e1b0` | — | — | DATA | No | Yes |
