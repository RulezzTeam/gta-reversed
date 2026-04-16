# Function: `FUN_006622f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6622f0` |
| **Signature** | `undefined FUN_006622f0(void)` |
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
    BB0["Block 0\n0x6622f0\n0x662321"]
    BB1["Block 1\n0x66233e\n0x66234f"]
    BB2["Block 2\n0x662323\n0x66233d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6622f0 | 0x662321 | 0 | 2 |
| 1 | 0x66233e | 0x66234f | 1 | 0 |
| 2 | 0x662323 | 0x66233d | 1 | 0 |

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
| call_arg | callee: (ram, 0x661a60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006622f0["FUN_006622f0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006622f0 -->|"call"| FUN_0061a5a0_callee
    FUN_00661a60_callee["FUN_00661a60"]
    FUN_006622f0 -->|"call"| FUN_00661a60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66230b` | No | No |  |
| `FUN_00661a60` | `—` | `0x661a60` | `0x662329` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fb8c` | — | — | DATA | No | Yes |
