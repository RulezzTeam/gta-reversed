# Function: `FUN_0114d000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114d000` |
| **Signature** | `undefined FUN_0114d000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x114d000\n0x114d028"]
    BB1["Block 1\n0x114d02f\n0x114d036"]
    BB2["Block 2\n0x114d038\n0x114d038"]
    BB3["Block 3\n0x114d03f\n0x114d046"]
    BB4["Block 4\n0x114d048\n0x114d04f"]
    BB5["Block 5\n0x114d051\n0x114d051"]
    BB6["Block 6\n0x114d058\n0x114d07b"]
    BB7["Block 7\n0x114d084\n0x114d084"]
    BB8["Block 8\n0x114d07d\n0x114d082"]
    BB9["Block 9\n0x114d02a\n0x114d02d"]
    BB10["Block 10\n0x114d086\n0x114d089"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114d000 | 0x114d028 | 0 | 2 |
| 1 | 0x114d02f | 0x114d036 | 1 | 2 |
| 2 | 0x114d038 | 0x114d038 | 1 | 1 |
| 3 | 0x114d03f | 0x114d046 | 2 | 2 |
| 4 | 0x114d048 | 0x114d04f | 1 | 2 |
| 5 | 0x114d051 | 0x114d051 | 1 | 1 |
| 6 | 0x114d058 | 0x114d07b | 3 | 2 |
| 7 | 0x114d084 | 0x114d084 | 1 | 1 |
| 8 | 0x114d07d | 0x114d082 | 1 | 1 |
| 9 | 0x114d02a | 0x114d02d | 1 | 1 |
| 10 | 0x114d086 | 0x114d089 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_18` | local | 2 |
| `asStack_c` | local | 2 |
| `iStack_10` | local | 6 |
| `iVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1153df0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114d000["FUN_0114d000"]
    FUN_0114ccb0_caller["FUN_0114ccb0"]
    FUN_0114ccb0_caller --> FUN_0114d000
    FUN_01153df0_callee["FUN_01153df0"]
    FUN_0114d000 -->|"call"| FUN_01153df0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114ccb0` | `—` | `0x114ccb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01153df0` | `—` | `0x1153df0` | `0x114d019` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114ccdc` | FUN_0114ccb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
