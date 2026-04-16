# Function: `FUN_00631996`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631996` |
| **Signature** | `undefined FUN_00631996(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x631996\n0x6319b7"]
    BB1["Block 1\n0x631a20\n0x631a3a"]
    BB2["Block 2\n0x631a3c\n0x631a67"]
    BB3["Block 3\n0x6319b9\n0x6319bf"]
    BB4["Block 4\n0x6319de\n0x6319f2"]
    BB5["Block 5\n0x6319f4\n0x631a1d"]
    BB6["Block 6\n0x6319cb\n0x6319db"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x631996 | 0x6319b7 | 0 | 2 |
| 1 | 0x631a20 | 0x631a3a | 1 | 2 |
| 2 | 0x631a3c | 0x631a67 | 1 | 0 |
| 3 | 0x6319b9 | 0x6319bf | 1 | 2 |
| 4 | 0x6319de | 0x6319f2 | 1 | 2 |
| 5 | 0x6319f4 | 0x631a1d | 1 | 0 |
| 6 | 0x6319cb | 0x6319db | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 5 |
| `puVar2` | local | 2 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000092, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00631996["FUN_00631996"]
    FUN_00401a79_caller["FUN_00401a79"]
    FUN_00401a79_caller --> FUN_00631996
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00631996 -->|"call"| FUN_0061a5a0_callee
    FUN_00667e20_callee["FUN_00667e20"]
    FUN_00631996 -->|"call"| FUN_00667e20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00631996 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00631996 -->|"call"| FUN_0061a3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401a79` | `—` | `0x401a79` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6319e0` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x631a08` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x631a22` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x631a3e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401a7f` | FUN_00401a79 | — | UNCONDITIONAL_CALL | Yes | Yes |
