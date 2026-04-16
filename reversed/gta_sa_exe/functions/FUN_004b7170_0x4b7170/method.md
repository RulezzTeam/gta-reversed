# Function: `FUN_004b7170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b7170` |
| **Signature** | `undefined FUN_004b7170(void)` |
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
    BB0["Block 0\n0x4b7170\n0x4b71a2"]
    BB1["Block 1\n0x4b71c7\n0x4b71d8"]
    BB2["Block 2\n0x4b71a4\n0x4b71c6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b7170 | 0x4b71a2 | 0 | 2 |
| 1 | 0x4b71c7 | 0x4b71d8 | 1 | 0 |
| 2 | 0x4b71a4 | 0x4b71c6 | 1 | 0 |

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
| call_arg | callee: (ram, 0x4b5570, 8) |
| call_arg | callee: (ram, 0x4aeac0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b7170["FUN_004b7170"]
    FUN_004b5570_callee["FUN_004b5570"]
    FUN_004b7170 -->|"call"| FUN_004b5570_callee
    FUN_004aeac0_callee["FUN_004aeac0"]
    FUN_004b7170 -->|"call"| FUN_004aeac0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b5570` | `—` | `0x4b5570` | `0x4b718f` | No | No |  |
| `FUN_004aeac0` | `—` | `0x4aeac0` | `0x4b71b2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b028` | — | — | DATA | No | Yes |
