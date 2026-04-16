# Function: `FUN_011589d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11589d0` |
| **Signature** | `undefined FUN_011589d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x11589d0\n0x11589e3"]
    BB1["Block 1\n0x11589e5\n0x11589f3"]
    BB2["Block 2\n0x11589f5\n0x1158a0b"]
    BB3["Block 3\n0x1158a0d\n0x1158a0e"]
    BB4["Block 4\n0x1158a14\n0x1158a18"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11589d0 | 0x11589e3 | 0 | 2 |
| 1 | 0x11589e5 | 0x11589f3 | 1 | 2 |
| 2 | 0x11589f5 | 0x1158a0b | 1 | 1 |
| 3 | 0x1158a0d | 0x1158a0e | 2 | 1 |
| 4 | 0x1158a14 | 0x1158a18 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `pcVar2` | local | 1 |
| `uVar3` | local | 4 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (ram, 0x1557626, 4) |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x15576ca, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011589d0["FUN_011589d0"]
    FUN_01158c50_caller["FUN_01158c50"]
    FUN_01158c50_caller --> FUN_011589d0
    None_callee[""]
    FUN_011589d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011589d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011589d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011589d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01158c50` | `—` | `0x1158c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x11589d9` | Yes | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0x11589eb` | Yes | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x1158a09` | Yes | No |  |
| `(ram, 0x15576ca, 4)` | `—` | `(ram, 0x15576ca, 4)` | `0x1158a0e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1158d38` | FUN_01158c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
