# Function: `thunk_FUN_01565190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405850` |
| **Signature** | `undefined thunk_FUN_01565190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565190` @ `0x1565190` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x405850\n0x15651a2"]
    BB1["Block 1\n0x15651a8\n0x15651af"]
    BB2["Block 2\n0x15651a4\n0x15651a6"]
    BB3["Block 3\n0x15651b1\n0x15651ca"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405850 | 0x15651a2 | 0 | 2 |
| 1 | 0x15651a8 | 0x15651af | 1 | 1 |
| 2 | 0x15651a4 | 0x15651a6 | 1 | 1 |
| 3 | 0x15651b1 | 0x15651ca | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565190["thunk_FUN_01565190"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> thunk_FUN_01565190
    FUN_005d54a0_caller["FUN_005d54a0"]
    FUN_005d54a0_caller --> thunk_FUN_01565190
    FUN_004087e0_callee["FUN_004087e0"]
    thunk_FUN_01565190 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_005d54a0` | `—` | `0x5d54a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x15651b9` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e3fb0` | `0x8e3fb0` | .data | 9 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d54f2` | FUN_005d54a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b6ed` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565190` | FUN_01565190 | thunk_FUN_01565190 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
