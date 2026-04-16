# Function: `FUN_00652fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x652fc0` |
| **Signature** | `undefined FUN_00652fc0(void)` |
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
    BB0["Block 0\n0x652fc0\n0x652fef"]
    BB1["Block 1\n0x652ff1\n0x653011"]
    BB2["Block 2\n0x653013\n0x653022"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x652fc0 | 0x652fef | 0 | 2 |
| 1 | 0x652ff1 | 0x653011 | 1 | 1 |
| 2 | 0x653013 | 0x653022 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| call_arg | callee: (ram, 0x61a900, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00652fc0["FUN_00652fc0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00652fc0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a900_callee["FUN_0061a900"]
    FUN_00652fc0 -->|"call"| FUN_0061a900_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x652fd9` | No | No |  |
| `FUN_0061a900` | `—` | `0x61a900` | `0x653006` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f1a4` | — | — | DATA | No | Yes |
