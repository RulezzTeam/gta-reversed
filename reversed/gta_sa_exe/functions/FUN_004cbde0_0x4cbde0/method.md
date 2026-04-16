# Function: `FUN_004cbde0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cbde0` |
| **Signature** | `undefined FUN_004cbde0(void)` |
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
    BB0["Block 0\n0x4cbde0\n0x4cbe12"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cbde0 | 0x4cbe12 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004cbde0["FUN_004cbde0"]
    FUN_004cc1d0_caller["FUN_004cc1d0"]
    FUN_004cc1d0_caller --> FUN_004cbde0
    FUN_004cc5c0_caller["FUN_004cc5c0"]
    FUN_004cc5c0_caller --> FUN_004cbde0
    FUN_007ffff0_caller["FUN_007ffff0"]
    FUN_007ffff0_caller --> FUN_004cbde0
    FUN_004cd050_caller["FUN_004cd050"]
    FUN_004cd050_caller --> FUN_004cbde0
    None_callee[""]
    FUN_004cbde0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cc1d0` | `—` | `0x4cc1d0` |
| `FUN_004cc5c0` | `—` | `0x4cc5c0` |
| `FUN_007ffff0` | `—` | `0x7ffff0` |
| `FUN_004cd050` | `—` | `0x4cd050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cbe05` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c20` | `0xc97c20` | .data | 0 |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x800070` | FUN_007ffff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800099` | FUN_007ffff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8000b4` | FUN_007ffff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8000ea` | FUN_007ffff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc607` | FUN_004cc5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc654` | FUN_004cc5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc682` | FUN_004cc5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc6b2` | FUN_004cc5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc725` | FUN_004cc5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc201` | FUN_004cc1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc23a` | FUN_004cc1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc276` | FUN_004cc1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc2c7` | FUN_004cc1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc2e4` | FUN_004cc1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc30a` | FUN_004cc1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc322` | FUN_004cc1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc341` | FUN_004cc1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc36a` | FUN_004cc1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc397` | FUN_004cc1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc3af` | FUN_004cc1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd8b2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd1da` | FUN_004cd050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82020f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82026f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x820287` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82031f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x820364` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8203f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x820592` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8205aa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8206d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x820778` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x820790` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8208c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8208dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9bef0` | — | FUN_004cbde0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
