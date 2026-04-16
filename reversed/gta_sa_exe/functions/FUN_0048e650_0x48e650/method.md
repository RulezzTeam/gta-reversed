# Function: `FUN_0048e650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e650` |
| **Signature** | `undefined FUN_0048e650(void)` |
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
    BB0["Block 0\n0x48e650\n0x48e683"]
    BB1["Block 1\n0x48e6d1\n0x48e6e4"]
    BB2["Block 2\n0x48e685\n0x48e6d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e650 | 0x48e683 | 0 | 2 |
| 1 | 0x48e6d1 | 0x48e6e4 | 1 | 0 |
| 2 | 0x48e685 | 0x48e6d0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66f450, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000073, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0048e650["FUN_0048e650"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0048e650 -->|"call"| FUN_0061a5a0_callee
    FUN_0066f450_callee["FUN_0066f450"]
    FUN_0048e650 -->|"call"| FUN_0066f450_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x48e66d` | No | No |  |
| `FUN_0066f450` | `—` | `0x66f450` | `0x48e6a3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a240` | — | — | DATA | No | Yes |
