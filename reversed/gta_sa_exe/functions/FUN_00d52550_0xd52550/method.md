# Function: `FUN_00d52550`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd52550` |
| **Signature** | `undefined FUN_00d52550(void)` |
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
    BB0["Block 0\n0xd52550\n0xd52550"]
    BB1["Block 1\n0xd525a7\n0xd525fa"]
    BB2["Block 2\n0xd52552\n0xd525a5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd52550 | 0xd52550 | 0 | 2 |
| 1 | 0xd525a7 | 0xd525fa | 1 | 0 |
| 2 | 0xd52552 | 0xd525a5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `in_OF` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd53240, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0xd53240, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d52550["FUN_00d52550"]
    FUN_00d50ba0_caller["FUN_00d50ba0"]
    FUN_00d50ba0_caller --> FUN_00d52550
    FUN_00d50ad0_caller["FUN_00d50ad0"]
    FUN_00d50ad0_caller --> FUN_00d52550
    FUN_00d53240_callee["FUN_00d53240"]
    FUN_00d52550 -->|"call"| FUN_00d53240_callee
    FUN_00d53240_callee["FUN_00d53240"]
    FUN_00d52550 -->|"call"| FUN_00d53240_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d50ba0` | `—` | `0xd50ba0` |
| `FUN_00d50ad0` | `—` | `0xd50ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d53240` | `—` | `0xd53240` | `0xd52581` | No | No |  |
| `FUN_00d53240` | `—` | `0xd53240` | `0xd525d6` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd50bdd` | FUN_00d50ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd50c3e` | FUN_00d50ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd50b0d` | FUN_00d50ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd50b6e` | FUN_00d50ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd525a7` | FUN_00d52550 | FUN_00d52550 | — | CONDITIONAL_JUMP | No | Yes |
