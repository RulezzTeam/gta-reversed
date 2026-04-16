# Function: `FUN_004cbd80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cbd80` |
| **Signature** | `undefined FUN_004cbd80(void)` |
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
    BB0["Block 0\n0x4cbd80\n0x4cbdad"]
    BB1["Block 1\n0x4cbdaf\n0x4cbdc8"]
    BB2["Block 2\n0x4cbdcb\n0x4cbdd6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cbd80 | 0x4cbdad | 0 | 2 |
| 1 | 0x4cbdaf | 0x4cbdc8 | 1 | 1 |
| 2 | 0x4cbdcb | 0x4cbdd6 | 2 | 0 |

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
    FUN_004cbd80["FUN_004cbd80"]
    FUN_004ccd70_caller["FUN_004ccd70"]
    FUN_004ccd70_caller --> FUN_004cbd80
    FUN_004cc978_caller["FUN_004cc978"]
    FUN_004cc978_caller --> FUN_004cbd80
    None_callee[""]
    FUN_004cbd80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cbd80 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ccd70` | `—` | `0x4ccd70` |
| `FUN_004cc978` | `—` | `0x4cc978` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cbda8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cbdc8` | Yes | No |  |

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
| `0x4ccb34` | FUN_004cc978 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccb4f` | FUN_004cc978 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccb66` | FUN_004cc978 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccb7d` | FUN_004cc978 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccd7f` | FUN_004ccd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccd9a` | FUN_004ccd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccdb1` | FUN_004ccd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccdc8` | FUN_004ccd70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e2428` | — | FUN_004cbd80 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
