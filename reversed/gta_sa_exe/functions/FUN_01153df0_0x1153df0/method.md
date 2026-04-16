# Function: `FUN_01153df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1153df0` |
| **Signature** | `undefined FUN_01153df0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x1153df0\n0x1153e20"]
    BB1["Block 1\n0x1153e22\n0x1153e29"]
    BB2["Block 2\n0x1153e2c\n0x1153e30"]
    BB3["Block 3\n0x1153e32\n0x1153e39"]
    BB4["Block 4\n0x1153e3c\n0x1153e40"]
    BB5["Block 5\n0x1153e42\n0x1153e48"]
    BB6["Block 6\n0x1153e4a\n0x1153e50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1153df0 | 0x1153e20 | 0 | 2 |
| 1 | 0x1153e22 | 0x1153e29 | 1 | 1 |
| 2 | 0x1153e2c | 0x1153e30 | 2 | 2 |
| 3 | 0x1153e32 | 0x1153e39 | 1 | 1 |
| 4 | 0x1153e3c | 0x1153e40 | 2 | 2 |
| 5 | 0x1153e42 | 0x1153e48 | 1 | 1 |
| 6 | 0x1153e4a | 0x1153e50 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_a` | local | 2 |
| `uStack_c` | local | 2 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 * |
| parameter | param_2 | undefined2 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x114d2c0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01153df0["FUN_01153df0"]
    FUN_0114d000_caller["FUN_0114d000"]
    FUN_0114d000_caller --> FUN_01153df0
    FUN_0114d2c0_callee["FUN_0114d2c0"]
    FUN_01153df0 -->|"call"| FUN_0114d2c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114d000` | `—` | `0x114d000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0114d2c0` | `—` | `0x114d2c0` | `0x1153e11` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114d019` | FUN_0114d000 | — | UNCONDITIONAL_CALL | Yes | Yes |
