# Function: `FUN_00662040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x662040` |
| **Signature** | `undefined FUN_00662040(void)` |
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
    BB0["Block 0\n0x662040\n0x662074"]
    BB1["Block 1\n0x662076\n0x6620b6"]
    BB2["Block 2\n0x6620b8\n0x6620c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x662040 | 0x662074 | 0 | 2 |
| 1 | 0x662076 | 0x6620b6 | 1 | 1 |
| 2 | 0x6620b8 | 0x6620c8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar2` | local | 1 |
| `puVar3` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_4` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6679c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00662040["FUN_00662040"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00662040 -->|"call"| FUN_0061a5a0_callee
    FUN_006679c0_callee["FUN_006679c0"]
    FUN_00662040 -->|"call"| FUN_006679c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66205e` | No | No |  |
| `FUN_006679c0` | `—` | `0x6679c0` | `0x6620a4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f968` | — | — | DATA | No | Yes |
