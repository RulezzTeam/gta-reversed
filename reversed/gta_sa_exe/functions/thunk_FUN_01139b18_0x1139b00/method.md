# Function: `thunk_FUN_01139b18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1139b00` |
| **Signature** | `undefined thunk_FUN_01139b18(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01139b18` @ `0x1139b18` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1139b00\n0x1139b1f"]
    BB1["Block 1\n0x1139b21\n0x1139b46"]
    BB2["Block 2\n0x1139b48\n0x1139b8d"]
    BB3["Block 3\n0x1139b93\n0x1139b9a"]
    BB4["Block 4\n0x1139bbc\n0x1139bc2"]
    BB5["Block 5\n0x1139b9c\n0x1139bb4"]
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
| 0 | 0x1139b00 | 0x1139b1f | 0 | 2 |
| 1 | 0x1139b21 | 0x1139b46 | 1 | 2 |
| 2 | 0x1139b48 | 0x1139b8d | 1 | 1 |
| 3 | 0x1139b93 | 0x1139b9a | 3 | 2 |
| 4 | 0x1139bbc | 0x1139bc2 | 1 | 0 |
| 5 | 0x1139b9c | 0x1139bb4 | 1 | 0 |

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
| call_arg | callee: (ram, 0x141c614, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01139b18["thunk_FUN_01139b18"]
    FUN_00cc3d80_caller["FUN_00cc3d80"]
    FUN_00cc3d80_caller --> thunk_FUN_01139b18
    None_callee[""]
    thunk_FUN_01139b18 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_01139b18 --->|"indirect"| None_callee
    FUN_012a5b00_callee["FUN_012a5b00"]
    thunk_FUN_01139b18 -->|"call"| FUN_012a5b00_callee
    None_callee[""]
    thunk_FUN_01139b18 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc3d80` | `—` | `0xcc3d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x1139b3e` | Yes | No |  |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x1139b6a` | Yes | No |  |
| `FUN_012a5b00` | `—` | `0x12a5b00` | `0x1139b71` | No | No |  |
| `(ram, 0x141c614, 4)` | `—` | `(ram, 0x141c614, 4)` | `0x1139bb4` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3d9a` | FUN_00cc3d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc3dcd` | FUN_00cc3d80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1139b07` | thunk_FUN_01139b18 | thunk_FUN_01139b18 | — | UNCONDITIONAL_JUMP | No | Yes |
