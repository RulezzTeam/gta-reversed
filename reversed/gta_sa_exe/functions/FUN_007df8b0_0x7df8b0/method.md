# Function: `FUN_007df8b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7df8b0` |
| **Signature** | `undefined FUN_007df8b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7df8b0\n0x7df8ba"]
    BB1["Block 1\n0x7df8c0\n0x7df8c5"]
    BB2["Block 2\n0x7df8cb\n0x7df8ce"]
    BB3["Block 3\n0x7df8d4\n0x7df8d7"]
    BB4["Block 4\n0x7df9b3\n0x7df9ba"]
    BB5["Block 5\n0x7df8dd\n0x7df8fb"]
    BB6["Block 6\n0x7df8fd\n0x7df8fd"]
    BB7["Block 7\n0x7df900\n0x7df945"]
    BB8["Block 8\n0x7df948\n0x7df948"]
    BB9["Block 9\n0x7df94a\n0x7df94e"]
    BB10["Block 10\n0x7df951\n0x7df951"]
    BB11["Block 11\n0x7df953\n0x7df9b2"]
    BB12["Block 12\n0x7df951\n0x7df951"]
    BB13["Block 13\n0x7df948\n0x7df948"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7df8b0 | 0x7df8ba | 0 | 2 |
| 1 | 0x7df8c0 | 0x7df8c5 | 1 | 2 |
| 2 | 0x7df8cb | 0x7df8ce | 1 | 2 |
| 3 | 0x7df8d4 | 0x7df8d7 | 1 | 2 |
| 4 | 0x7df9b3 | 0x7df9ba | 4 | 0 |
| 5 | 0x7df8dd | 0x7df8fb | 1 | 2 |
| 6 | 0x7df8fd | 0x7df8fd | 1 | 1 |
| 7 | 0x7df900 | 0x7df945 | 2 | 1 |
| 8 | 0x7df948 | 0x7df948 | 2 | 2 |
| 9 | 0x7df94a | 0x7df94e | 1 | 1 |
| 10 | 0x7df951 | 0x7df951 | 2 | 2 |
| 11 | 0x7df953 | 0x7df9b2 | 1 | 0 |
| 12 | 0x7df951 | 0x7df951 | 1 | 1 |
| 13 | 0x7df948 | 0x7df948 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `puVar5` | local | 6 |
| `uVar3` | local | 3 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7e77f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000120, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007df8b0["FUN_007df8b0"]
    FUN_007dd7b0_caller["FUN_007dd7b0"]
    FUN_007dd7b0_caller --> FUN_007df8b0
    FUN_007db810_caller["FUN_007db810"]
    FUN_007db810_caller --> FUN_007df8b0
    FUN_007e77f0_callee["FUN_007e77f0"]
    FUN_007df8b0 -->|"call"| FUN_007e77f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007dd7b0` | `—` | `0x7dd7b0` |
| `FUN_007db810` | `—` | `0x7db810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007e77f0` | `—` | `0x7e77f0` | `0x7df91c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7db8f7` | FUN_007db810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ddaba` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
