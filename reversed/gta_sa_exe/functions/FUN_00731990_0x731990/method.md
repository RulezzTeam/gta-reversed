# Function: `FUN_00731990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731990` |
| **Signature** | `undefined FUN_00731990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x731990\n0x7319a2"]
    BB1["Block 1\n0x7319af\n0x7319bf"]
    BB2["Block 2\n0x7319a4\n0x7319ae"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731990 | 0x7319a2 | 0 | 2 |
| 1 | 0x7319af | 0x7319bf | 1 | 0 |
| 2 | 0x7319a4 | 0x7319ae | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3600, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7f3600, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00731990["FUN_00731990"]
    FUN_006ff8a0_caller["FUN_006ff8a0"]
    FUN_006ff8a0_caller --> FUN_00731990
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_00731990
    FUN_007f3600_callee["FUN_007f3600"]
    FUN_00731990 -->|"call"| FUN_007f3600_callee
    FUN_007f3600_callee["FUN_007f3600"]
    FUN_00731990 -->|"call"| FUN_007f3600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ff8a0` | `—` | `0x6ff8a0` |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3600` | `—` | `0x7f3600` | `0x7319a6` | No | No |  |
| `FUN_007f3600` | `—` | `0x7f3600` | `0x7319b7` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 13 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf895` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff8b0` | FUN_006ff8a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | — | FUN_00731990 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
