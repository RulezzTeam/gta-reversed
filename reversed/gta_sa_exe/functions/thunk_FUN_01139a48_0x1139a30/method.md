# Function: `thunk_FUN_01139a48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1139a30` |
| **Signature** | `undefined thunk_FUN_01139a48(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01139a48` @ `0x1139a48` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1139a30\n0x1139a4f"]
    BB1["Block 1\n0x1139a51\n0x1139a76"]
    BB2["Block 2\n0x1139a78\n0x1139abd"]
    BB3["Block 3\n0x1139ac3\n0x1139aca"]
    BB4["Block 4\n0x1139aec\n0x1139af2"]
    BB5["Block 5\n0x1139acc\n0x1139ae4"]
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
| 0 | 0x1139a30 | 0x1139a4f | 0 | 2 |
| 1 | 0x1139a51 | 0x1139a76 | 1 | 2 |
| 2 | 0x1139a78 | 0x1139abd | 1 | 1 |
| 3 | 0x1139ac3 | 0x1139aca | 3 | 2 |
| 4 | 0x1139aec | 0x1139af2 | 1 | 0 |
| 5 | 0x1139acc | 0x1139ae4 | 1 | 0 |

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
| call_arg | callee: (ram, 0x141c610, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01139a48["thunk_FUN_01139a48"]
    FUN_010889b0_caller["FUN_010889b0"]
    FUN_010889b0_caller --> thunk_FUN_01139a48
    FUN_01088c00_caller["FUN_01088c00"]
    FUN_01088c00_caller --> thunk_FUN_01139a48
    None_callee[""]
    thunk_FUN_01139a48 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_01139a48 --->|"indirect"| None_callee
    FUN_012a5b00_callee["FUN_012a5b00"]
    thunk_FUN_01139a48 -->|"call"| FUN_012a5b00_callee
    None_callee[""]
    thunk_FUN_01139a48 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010889b0` | `—` | `0x10889b0` |
| `FUN_01088c00` | `—` | `0x1088c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x1139a6e` | Yes | No |  |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x1139a9a` | Yes | No |  |
| `FUN_012a5b00` | `—` | `0x12a5b00` | `0x1139aa1` | No | No |  |
| `(ram, 0x141c610, 4)` | `—` | `(ram, 0x141c610, 4)` | `0x1139ae4` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088a5f` | FUN_010889b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088c5d` | FUN_01088c00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1139a37` | thunk_FUN_01139a48 | thunk_FUN_01139a48 | — | UNCONDITIONAL_JUMP | No | Yes |
