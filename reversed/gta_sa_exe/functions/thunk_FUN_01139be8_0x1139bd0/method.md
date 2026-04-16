# Function: `thunk_FUN_01139be8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1139bd0` |
| **Signature** | `undefined thunk_FUN_01139be8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01139be8` @ `0x1139be8` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1139bd0\n0x1139bef"]
    BB1["Block 1\n0x1139bf1\n0x1139c16"]
    BB2["Block 2\n0x1139c18\n0x1139c5d"]
    BB3["Block 3\n0x1139c63\n0x1139c6a"]
    BB4["Block 4\n0x1139c8c\n0x1139c92"]
    BB5["Block 5\n0x1139c6c\n0x1139c84"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1139bd0 | 0x1139bef | 0 | 2 |
| 1 | 0x1139bf1 | 0x1139c16 | 1 | 2 |
| 2 | 0x1139c18 | 0x1139c5d | 1 | 1 |
| 3 | 0x1139c63 | 0x1139c6a | 3 | 2 |
| 4 | 0x1139c8c | 0x1139c92 | 1 | 0 |
| 5 | 0x1139c6c | 0x1139c84 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `pcVar3` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (ram, 0x1557622, 4) |
| call_arg | callee: (ram, 0x12a5b00, 8) |
| call_arg | callee: (ram, 0x141c618, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01139be8["thunk_FUN_01139be8"]
    FUN_00cc3e30_caller["FUN_00cc3e30"]
    FUN_00cc3e30_caller --> thunk_FUN_01139be8
    None_callee[""]
    thunk_FUN_01139be8 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_01139be8 --->|"indirect"| None_callee
    FUN_012a5b00_callee["FUN_012a5b00"]
    thunk_FUN_01139be8 -->|"call"| FUN_012a5b00_callee
    None_callee[""]
    thunk_FUN_01139be8 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc3e30` | `—` | `0xcc3e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x1139c0e` | Yes | No |  |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x1139c3a` | Yes | No |  |
| `FUN_012a5b00` | `—` | `0x12a5b00` | `0x1139c41` | No | No |  |
| `(ram, 0x141c618, 4)` | `—` | `(ram, 0x141c618, 4)` | `0x1139c84` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3e4b` | FUN_00cc3e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc3efb` | FUN_00cc3e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc3f0e` | FUN_00cc3e30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1139bd7` | thunk_FUN_01139be8 | thunk_FUN_01139be8 | — | UNCONDITIONAL_JUMP | No | Yes |
