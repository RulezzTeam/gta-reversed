# Function: `FUN_00731a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731a30` |
| **Signature** | `undefined FUN_00731a30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x731a30\n0x731a40"]
    BB1["Block 1\n0x731a46\n0x731a4b"]
    BB2["Block 2\n0x731a42\n0x731a44"]
    BB3["Block 3\n0x731a4e\n0x731a57"]
    BB4["Block 4\n0x731a68\n0x731a68"]
    BB5["Block 5\n0x731a59\n0x731a63"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731a30 | 0x731a40 | 0 | 2 |
| 1 | 0x731a46 | 0x731a4b | 1 | 1 |
| 2 | 0x731a42 | 0x731a44 | 1 | 1 |
| 3 | 0x731a4e | 0x731a57 | 2 | 2 |
| 4 | 0x731a68 | 0x731a68 | 1 | 0 |
| 5 | 0x731a59 | 0x731a63 | 1 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00731a30["FUN_00731a30"]
    FUN_006d0bc0_caller["FUN_006d0bc0"]
    FUN_006d0bc0_caller --> FUN_00731a30
    FUN_0059f660_caller["FUN_0059f660"]
    FUN_0059f660_caller --> FUN_00731a30
    FUN_006d64f0_caller["FUN_006d64f0"]
    FUN_006d64f0_caller --> FUN_00731a30
    FUN_006d0c00_caller["FUN_006d0c00"]
    FUN_006d0c00_caller --> FUN_00731a30
    FUN_004c4b90_caller["FUN_004c4b90"]
    FUN_004c4b90_caller --> FUN_00731a30
    FUN_004c4bb0_caller["FUN_004c4bb0"]
    FUN_004c4bb0_caller --> FUN_00731a30
    FUN_006d6410_caller["FUN_006d6410"]
    FUN_006d6410_caller --> FUN_00731a30
    FUN_006d0c13_caller["FUN_006d0c13"]
    FUN_006d0c13_caller --> FUN_00731a30
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00731a30 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d0bc0` | `—` | `0x6d0bc0` |
| `FUN_0059f660` | `—` | `0x59f660` |
| `FUN_006d64f0` | `—` | `0x6d64f0` |
| `FUN_006d0c00` | `—` | `0x6d0c00` |
| `FUN_004c4b90` | `—` | `0x4c4b90` |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` |
| `FUN_006d6410` | `—` | `0x6d6410` |
| `FUN_006d0c13` | `—` | `0x6d0c13` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x731a63` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 9 |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c4bb9` | FUN_004c4bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f76a` | FUN_0059f660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d642f` | FUN_006d6410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4b95` | FUN_004c4b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0c27` | FUN_006d0c13 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0c77` | FUN_006d0c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0be3` | FUN_006d0bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d6561` | FUN_006d64f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | — | FUN_00731a30 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
