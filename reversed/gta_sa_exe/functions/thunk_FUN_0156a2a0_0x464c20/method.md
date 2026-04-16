# Function: `thunk_FUN_0156a2a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464c20` |
| **Signature** | `undefined thunk_FUN_0156a2a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156a2a0` @ `0x156a2a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x464c20\n0x156a2ac"]
    BB1["Block 1\n0x156a2b4\n0x156a2b6"]
    BB2["Block 2\n0x156a2ae\n0x156a2b2"]
    BB3["Block 3\n0x156a2bc\n0x156a2c0"]
    BB4["Block 4\n0x156a2c2\n0x156a2c5"]
    BB5["Block 5\n0x156a2c8\n0x156a2eb"]
    BB6["Block 6\n0x156a2ed\n0x156a2ed"]
    BB7["Block 7\n0x156a2f0\n0x156a300"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464c20 | 0x156a2ac | 0 | 2 |
| 1 | 0x156a2b4 | 0x156a2b6 | 1 | 1 |
| 2 | 0x156a2ae | 0x156a2b2 | 1 | 1 |
| 3 | 0x156a2bc | 0x156a2c0 | 2 | 2 |
| 4 | 0x156a2c2 | 0x156a2c5 | 1 | 1 |
| 5 | 0x156a2c8 | 0x156a2eb | 2 | 2 |
| 6 | 0x156a2ed | 0x156a2ed | 1 | 1 |
| 7 | 0x156a2f0 | 0x156a300 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4648e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000023, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000003f, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156a2a0["thunk_FUN_0156a2a0"]
    FUN_01565610_caller["FUN_01565610"]
    FUN_01565610_caller --> thunk_FUN_0156a2a0
    FUN_0156bfb0_caller["FUN_0156bfb0"]
    FUN_0156bfb0_caller --> thunk_FUN_0156a2a0
    thunk_FUN_015626b0_callee["thunk_FUN_015626b0"]
    thunk_FUN_0156a2a0 -->|"call"| thunk_FUN_015626b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01565610` | `—` | `0x1565610` |
| `FUN_0156bfb0` | `—` | `0x156bfb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015626b0` | `—` | `0x4648e0` | `0x156a2ca` | No | Yes | FUN_015626b0 |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00a8b428` | `0xa8b428` | .data | 6 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1565615` | FUN_01565610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156bfc9` | FUN_0156bfb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46683b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46944f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4899fa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489a7a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156a2a0` | FUN_0156a2a0 | thunk_FUN_0156a2a0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
