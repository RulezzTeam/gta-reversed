# Function: `thunk_FUN_01560ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43fd50` |
| **Signature** | `undefined thunk_FUN_01560ed0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01560ed0` @ `0x1560ed0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x43fd50\n0x1560ee3"]
    BB1["Block 1\n0x1560ee5\n0x1560f25"]
    BB2["Block 2\n0x1560f27\n0x1560f27"]
    BB3["Block 3\n0x1560f2a\n0x1560f2b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43fd50 | 0x1560ee3 | 0 | 2 |
| 1 | 0x1560ee5 | 0x1560f25 | 1 | 2 |
| 2 | 0x1560f27 | 0x1560f27 | 1 | 1 |
| 3 | 0x1560f2a | 0x1560f2b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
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
| call_arg | callee: (ram, 0x552a40, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01560ed0["thunk_FUN_01560ed0"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> thunk_FUN_01560ed0
    FUN_00533bf0_caller["FUN_00533bf0"]
    FUN_00533bf0_caller --> thunk_FUN_01560ed0
    FUN_00552a40_callee["FUN_00552a40"]
    thunk_FUN_01560ed0 -->|"call"| FUN_00552a40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_00533bf0` | `—` | `0x533bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00552a40` | `—` | `0x552a40` | `0x1560ef4` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 7 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533d0c` | FUN_00533bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440a60` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1560ed0` | FUN_01560ed0 | thunk_FUN_01560ed0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
