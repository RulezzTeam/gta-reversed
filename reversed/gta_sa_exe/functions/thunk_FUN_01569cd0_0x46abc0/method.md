# Function: `thunk_FUN_01569cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46abc0` |
| **Signature** | `undefined thunk_FUN_01569cd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569cd0` @ `0x1569cd0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x46abc0\n0x1569ce2"]
    BB1["Block 1\n0x1569ce7\n0x1569ceb"]
    BB2["Block 2\n0x1569ced\n0x1569cf1"]
    BB3["Block 3\n0x1569cf3\n0x1569cf5"]
    BB4["Block 4\n0x1569cf7\n0x1569cf8"]
    BB5["Block 5\n0x1569cfd\n0x1569d03"]
    BB6["Block 6\n0x1569d09\n0x1569d0d"]
    BB7["Block 7\n0x1569d0f\n0x1569d13"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46abc0 | 0x1569ce2 | 0 | 1 |
| 1 | 0x1569ce7 | 0x1569ceb | 2 | 2 |
| 2 | 0x1569ced | 0x1569cf1 | 1 | 2 |
| 3 | 0x1569cf3 | 0x1569cf5 | 1 | 2 |
| 4 | 0x1569cf7 | 0x1569cf8 | 1 | 1 |
| 5 | 0x1569cfd | 0x1569d03 | 2 | 1 |
| 6 | 0x1569d09 | 0x1569d0d | 3 | 2 |
| 7 | 0x1569d0f | 0x1569d13 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x1000003a, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01569cd0["thunk_FUN_01569cd0"]
    FUN_0059f660_caller["FUN_0059f660"]
    FUN_0059f660_caller --> thunk_FUN_01569cd0
    FUN_0046b270_caller["FUN_0046b270"]
    FUN_0046b270_caller --> thunk_FUN_01569cd0
    FUN_005e8627_caller["FUN_005e8627"]
    FUN_005e8627_caller --> thunk_FUN_01569cd0
    FUN_00571a00_callee["FUN_00571a00"]
    thunk_FUN_01569cd0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059f660` | `—` | `0x59f660` |
| `FUN_0046b270` | `—` | `0x46b270` |
| `FUN_005e8627` | `—` | `0x5e8627` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x1569cf8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59f6d4` | FUN_0059f660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e869d` | FUN_005e8627 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b313` | FUN_0046b270 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569cd0` | FUN_01569cd0 | thunk_FUN_01569cd0 | — | UNCONDITIONAL_JUMP | No | Yes |
