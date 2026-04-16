# Function: `thunk_FUN_01561a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49cb40` |
| **Signature** | `undefined thunk_FUN_01561a90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01561a90` @ `0x1561a90` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x49cb40\n0x1561a98"]
    BB1["Block 1\n0x1561a9a\n0x1561aa1"]
    BB2["Block 2\n0x1561aa7\n0x1561ab3"]
    BB3["Block 3\n0x1561ab8\n0x1561ab8"]
    BB4["Block 4\n0x1561aba\n0x1561ac1"]
    BB5["Block 5\n0x1561ac6\n0x1561ac6"]
    BB6["Block 6\n0x1561ac8\n0x1561b0f"]
    BB7["Block 7\n0x1561ac6\n0x1561ac6"]
    BB8["Block 8\n0x1561ab8\n0x1561ab8"]
    BB9["Block 9\n0x1561aa3\n0x1561aa6"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49cb40 | 0x1561a98 | 0 | 2 |
| 1 | 0x1561a9a | 0x1561aa1 | 1 | 2 |
| 2 | 0x1561aa7 | 0x1561ab3 | 1 | 1 |
| 3 | 0x1561ab8 | 0x1561ab8 | 2 | 2 |
| 4 | 0x1561aba | 0x1561ac1 | 1 | 1 |
| 5 | 0x1561ac6 | 0x1561ac6 | 2 | 2 |
| 6 | 0x1561ac8 | 0x1561b0f | 1 | 0 |
| 7 | 0x1561ac6 | 0x1561ac6 | 1 | 1 |
| 8 | 0x1561ab8 | 0x1561ab8 | 1 | 1 |
| 9 | 0x1561aa3 | 0x1561aa6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar1` | local | 1 |
| `puVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49c9e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000090, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01561a90["thunk_FUN_01561a90"]
    FUN_005b45d0_caller["FUN_005b45d0"]
    FUN_005b45d0_caller --> thunk_FUN_01561a90
    thunk_FUN_01566280_callee["thunk_FUN_01566280"]
    thunk_FUN_01561a90 -->|"call"| thunk_FUN_01566280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b45d0` | `—` | `0x5b45d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01566280` | `—` | `0x49c9e0` | `0x1561a9a` | No | Yes | FUN_01566280 |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00a9a888` | `0xa9a888` | .data | 88 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b472a` | FUN_005b45d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4739f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1561a90` | FUN_01561a90 | thunk_FUN_01561a90 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
