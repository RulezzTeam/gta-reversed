# Function: `FUN_01138a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1138a00` |
| **Signature** | `undefined FUN_01138a00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1138a00\n0x1138a0d"]
    BB1["Block 1\n0x1138a0f\n0x1138a39"]
    BB2["Block 2\n0x1138a3b\n0x1138a5d"]
    BB3["Block 3\n0x1138a3f\n0x1138a46"]
    BB4["Block 4\n0x1138a48\n0x1138a4f"]
    BB5["Block 5\n0x1138a58\n0x1138a58"]
    BB6["Block 6\n0x1138a51\n0x1138a56"]
    BB7["Block 7\n0x1138a5a\n0x1138a5d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1138a00 | 0x1138a0d | 0 | 2 |
| 1 | 0x1138a0f | 0x1138a39 | 1 | 2 |
| 2 | 0x1138a3b | 0x1138a5d | 1 | 0 |
| 3 | 0x1138a3f | 0x1138a46 | 2 | 2 |
| 4 | 0x1138a48 | 0x1138a4f | 1 | 2 |
| 5 | 0x1138a58 | 0x1138a58 | 2 | 1 |
| 6 | 0x1138a51 | 0x1138a56 | 1 | 1 |
| 7 | 0x1138a5a | 0x1138a5d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137d70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01138a00["FUN_01138a00"]
    FUN_01088090_caller["FUN_01088090"]
    FUN_01088090_caller --> FUN_01138a00
    FUN_01088250_caller["FUN_01088250"]
    FUN_01088250_caller --> FUN_01138a00
    FUN_01088210_caller["FUN_01088210"]
    FUN_01088210_caller --> FUN_01138a00
    FUN_01094180_caller["FUN_01094180"]
    FUN_01094180_caller --> FUN_01138a00
    FUN_01088420_caller["FUN_01088420"]
    FUN_01088420_caller --> FUN_01138a00
    FUN_010880a0_caller["FUN_010880a0"]
    FUN_010880a0_caller --> FUN_01138a00
    FUN_01137d70_callee["FUN_01137d70"]
    FUN_01138a00 -->|"call"| FUN_01137d70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088090` | `—` | `0x1088090` |
| `FUN_01088250` | `—` | `0x1088250` |
| `FUN_01088210` | `—` | `0x1088210` |
| `FUN_01094180` | `—` | `0x1094180` |
| `FUN_01088420` | `—` | `0x1088420` |
| `FUN_010880a0` | `—` | `0x10880a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137d70` | `—` | `0x1137d70` | `0x1138a2f` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088095` | FUN_01088090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10880ea` | FUN_010880a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088230` | FUN_01088210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088274` | FUN_01088250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088426` | FUN_01088420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10941a7` | FUN_01094180 | — | UNCONDITIONAL_CALL | Yes | Yes |
