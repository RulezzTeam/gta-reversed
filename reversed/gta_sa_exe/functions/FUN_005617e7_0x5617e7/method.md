# Function: `FUN_005617e7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5617e7` |
| **Signature** | `undefined FUN_005617e7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5617e7\n0x561874"]
    BB1["Block 1\n0x56188f\n0x561894"]
    BB2["Block 2\n0x561876\n0x56188d"]
    BB3["Block 3\n0x56189e\n0x5618b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5617e7 | 0x561874 | 0 | 2 |
| 1 | 0x56188f | 0x561894 | 1 | 1 |
| 2 | 0x561876 | 0x56188d | 1 | 1 |
| 3 | 0x56189e | 0x5618b4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar1` | local | 1 |
| `LStack_8` | local | 2 |
| `in_EAX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858114, 8) |
| call_arg | callee: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005617e7["FUN_005617e7"]
    FUN_00401220_caller["FUN_00401220"]
    FUN_00401220_caller --> FUN_005617e7
    None_callee[""]
    FUN_005617e7 -->|"call"| None_callee
    None_callee[""]
    FUN_005617e7 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401220` | `—` | `0x401220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858114` | `—` | `0x858114` | `0x56186c` | No | No |  |
| `(register, 0x4, 4)` | `—` | `(register, 0x4, 4)` | `0x5618a4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401225` | FUN_00401220 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb48` | — | FUN_005617e7 | — | WRITE | Yes | Yes |
