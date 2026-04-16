# Function: `FUN_00633a97`

| Property | Value |
| -------- | ----- |
| **Address** | `0x633a97` |
| **Signature** | `undefined FUN_00633a97(void)` |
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
    BB0["Block 0\n0x633a97\n0x633ac0"]
    BB1["Block 1\n0x633ac2\n0x633ac8"]
    BB2["Block 2\n0x633acd\n0x633ad5"]
    BB3["Block 3\n0x633ad7\n0x633ad8"]
    BB4["Block 4\n0x633add\n0x633afb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x633a97 | 0x633ac0 | 0 | 2 |
| 1 | 0x633ac2 | 0x633ac8 | 1 | 1 |
| 2 | 0x633acd | 0x633ad5 | 2 | 2 |
| 3 | 0x633ad7 | 0x633ad8 | 1 | 1 |
| 4 | 0x633add | 0x633afb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pvStack_4` | local | 6 |
| `uStack00000004` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x618170, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00633a97["FUN_00633a97"]
    FUN_0040225c_caller["FUN_0040225c"]
    FUN_0040225c_caller --> FUN_00633a97
    FUN_00618170_callee["FUN_00618170"]
    FUN_00633a97 -->|"call"| FUN_00618170_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00633a97 -->|"call"| FUN_00571a00_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00633a97 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040225c` | `—` | `0x40225c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00618170` | `—` | `0x618170` | `0x633ac8` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x633ad8` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x633ae7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40226f` | FUN_0040225c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00633a97 | — | READ | Yes | Yes |
