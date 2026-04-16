# Function: `FUN_007f9f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9f70` |
| **Signature** | `undefined FUN_007f9f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9f70\n0x7f9f7c"]
    BB1["Block 1\n0x7f9f7e\n0x7f9f98"]
    BB2["Block 2\n0x7f9f9a\n0x7f9f9a"]
    BB3["Block 3\n0x7f9fa0\n0x7f9fa0"]
    BB4["Block 4\n0x7f9fa6\n0x7f9fa7"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9f70 | 0x7f9f7c | 0 | 2 |
| 1 | 0x7f9f7e | 0x7f9f98 | 1 | 2 |
| 2 | 0x7f9f9a | 0x7f9f9a | 1 | 1 |
| 3 | 0x7f9fa0 | 0x7f9fa0 | 2 | 1 |
| 4 | 0x7f9fa6 | 0x7f9fa7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f9f70["FUN_007f9f70"]
    FUN_007fb810_caller["FUN_007fb810"]
    FUN_007fb810_caller --> FUN_007f9f70
    None_callee[""]
    FUN_007f9f70 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007fb810` | `—` | `0x7fb810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f9f87` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 2 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6532` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7882` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d99e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb816` | FUN_007fb810 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e2444` | — | FUN_007f9f70 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
