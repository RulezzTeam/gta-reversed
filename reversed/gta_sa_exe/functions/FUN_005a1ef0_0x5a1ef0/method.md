# Function: `FUN_005a1ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a1ef0` |
| **Signature** | `undefined FUN_005a1ef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5a1ef0\n0x5a1f13"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a1ef0 | 0x5a1f13 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59f610, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a1ef0["FUN_005a1ef0"]
    FUN_005d4a40_caller["FUN_005d4a40"]
    FUN_005d4a40_caller --> FUN_005a1ef0
    FUN_004567e0_caller["FUN_004567e0"]
    FUN_004567e0_caller --> FUN_005a1ef0
    FUN_0059f610_callee["FUN_0059f610"]
    FUN_005a1ef0 -->|"call"| FUN_0059f610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d4a40` | `—` | `0x5d4a40` |
| `FUN_004567e0` | `—` | `0x4567e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059f610` | `—` | `0x59f610` | `0x5a1f0b` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7449c` | `0xb7449c` | .data | 0 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d4ad7` | FUN_005d4a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45684c` | FUN_004567e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
