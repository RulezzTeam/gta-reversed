# Function: `FUN_00676350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x676350` |
| **Signature** | `undefined FUN_00676350(void)` |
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
    BB0["Block 0\n0x676350\n0x6763a5"]
    BB1["Block 1\n0x6763e1\n0x6763f4"]
    BB2["Block 2\n0x6763a7\n0x6763de"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x676350 | 0x6763a5 | 0 | 2 |
| 1 | 0x6763e1 | 0x6763f4 | 1 | 0 |
| 2 | 0x6763a7 | 0x6763de | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `puStack_8` | local | 4 |
| `puVar3` | local | 1 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 5 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x675300, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000074, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00676350["FUN_00676350"]
    FUN_00675300_callee["FUN_00675300"]
    FUN_00676350 -->|"call"| FUN_00675300_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00676350 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00676350 -->|"call"| FUN_0061a3b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00675300` | `—` | `0x675300` | `0x676386` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67638d` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x6763af` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870238` | — | — | DATA | No | Yes |
