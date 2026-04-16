# Function: `FUN_00622f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x622f20` |
| **Signature** | `undefined FUN_00622f20(void)` |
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
    BB0["Block 0\n0x622f20\n0x622f52"]
    BB1["Block 1\n0x622f9b\n0x622fad"]
    BB2["Block 2\n0x622f54\n0x622f9a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x622f20 | 0x622f52 | 0 | 2 |
| 1 | 0x622f9b | 0x622fad | 1 | 0 |
| 2 | 0x622f54 | 0x622f9a | 1 | 0 |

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
| call_arg | callee: (ram, 0x61de60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00622f20["FUN_00622f20"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00622f20 -->|"call"| FUN_0061a5a0_callee
    FUN_0061de60_callee["FUN_0061de60"]
    FUN_00622f20 -->|"call"| FUN_0061de60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x622f3c` | No | No |  |
| `FUN_0061de60` | `—` | `0x61de60` | `0x622f85` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d728` | — | — | DATA | No | Yes |
