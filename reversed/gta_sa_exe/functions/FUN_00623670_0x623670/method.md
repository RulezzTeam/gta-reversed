# Function: `FUN_00623670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x623670` |
| **Signature** | `undefined FUN_00623670(void)` |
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
    BB0["Block 0\n0x623670\n0x6236a1"]
    BB1["Block 1\n0x6236be\n0x6236cf"]
    BB2["Block 2\n0x6236a3\n0x6236bd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x623670 | 0x6236a1 | 0 | 2 |
| 1 | 0x6236be | 0x6236cf | 1 | 0 |
| 2 | 0x6236a3 | 0x6236bd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `pvVar1` | local | 1 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6220a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00623670["FUN_00623670"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00623670 -->|"call"| FUN_0061a5a0_callee
    FUN_006220a0_callee["FUN_006220a0"]
    FUN_00623670 -->|"call"| FUN_006220a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x62368b` | No | No |  |
| `FUN_006220a0` | `—` | `0x6220a0` | `0x6236a9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d9f4` | — | — | DATA | No | Yes |
