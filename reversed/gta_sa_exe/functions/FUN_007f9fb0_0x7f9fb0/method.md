# Function: `FUN_007f9fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9fb0` |
| **Signature** | `undefined FUN_007f9fb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9fb0\n0x7f9fbc"]
    BB1["Block 1\n0x7f9fbe\n0x7f9fd9"]
    BB2["Block 2\n0x7f9fdb\n0x7f9fdb"]
    BB3["Block 3\n0x7f9fe1\n0x7f9fe2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9fb0 | 0x7f9fbc | 0 | 2 |
| 1 | 0x7f9fbe | 0x7f9fd9 | 1 | 2 |
| 2 | 0x7f9fdb | 0x7f9fdb | 1 | 1 |
| 3 | 0x7f9fe1 | 0x7f9fe2 | 3 | 0 |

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
    FUN_007f9fb0["FUN_007f9fb0"]
    FUN_005da6a0_caller["FUN_005da6a0"]
    FUN_005da6a0_caller --> FUN_007f9fb0
    FUN_005da640_caller["FUN_005da640"]
    FUN_005da640_caller --> FUN_007f9fb0
    FUN_007fb810_caller["FUN_007fb810"]
    FUN_007fb810_caller --> FUN_007f9fb0
    None_callee[""]
    FUN_007f9fb0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005da6a0` | `—` | `0x5da6a0` |
| `FUN_005da640` | `—` | `0x5da640` |
| `FUN_007fb810` | `—` | `0x7fb810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f9fc7` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 2 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5da650` | FUN_005da640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da743` | FUN_005da6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb81d` | FUN_007fb810 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e2448` | — | FUN_007f9fb0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
