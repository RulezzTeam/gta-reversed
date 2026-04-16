# Function: `FUN_004cbe20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cbe20` |
| **Signature** | `undefined FUN_004cbe20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4cbe20\n0x4cbe4d"]
    BB1["Block 1\n0x4cbe4f\n0x4cbe6e"]
    BB2["Block 2\n0x4cbe71\n0x4cbe7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cbe20 | 0x4cbe4d | 0 | 2 |
| 1 | 0x4cbe4f | 0x4cbe6e | 1 | 1 |
| 2 | 0x4cbe71 | 0x4cbe7c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004cbe20["FUN_004cbe20"]
    FUN_004cc1d0_caller["FUN_004cc1d0"]
    FUN_004cc1d0_caller --> FUN_004cbe20
    FUN_004cc0c0_caller["FUN_004cc0c0"]
    FUN_004cc0c0_caller --> FUN_004cbe20
    FUN_004cc5c0_caller["FUN_004cc5c0"]
    FUN_004cc5c0_caller --> FUN_004cbe20
    FUN_004cd050_caller["FUN_004cd050"]
    FUN_004cd050_caller --> FUN_004cbe20
    None_callee[""]
    FUN_004cbe20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cbe20 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cc1d0` | `—` | `0x4cc1d0` |
| `FUN_004cc0c0` | `—` | `0x4cc0c0` |
| `FUN_004cc5c0` | `—` | `0x4cc5c0` |
| `FUN_004cd050` | `—` | `0x4cd050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cbe48` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cbe6e` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c20` | `0xc97c20` | .data | 1 |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cc0e3` | FUN_004cc0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc7c1` | FUN_004cc5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc7f5` | FUN_004cc5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc3df` | FUN_004cc1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc45c` | FUN_004cc1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc48a` | FUN_004cc1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc4fc` | FUN_004cc1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd0ed` | FUN_004cd050 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e2428` | — | FUN_004cbe20 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
