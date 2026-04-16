# Function: `FUN_00681a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681a00` |
| **Signature** | `undefined FUN_00681a00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x681a00\n0x681a0b"]
    BB1["Block 1\n0x681a0b\n0x681a0b"]
    BB2["Block 2\n0x681a10\n0x681a1b"]
    BB3["Block 3\n0x681a20\n0x681a20"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681a00 | 0x681a0b | 0 | 1 |
| 1 | 0x681a0b | 0x681a0b | 2 | 2 |
| 2 | 0x681a10 | 0x681a1b | 1 | 1 |
| 3 | 0x681a20 | 0x681a20 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 3 |
| `piVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00681a00["FUN_00681a00"]
    FUN_006018f0_caller["FUN_006018f0"]
    FUN_006018f0_caller --> FUN_00681a00
    None_callee[""]
    FUN_00681a00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006018f0` | `—` | `0x6018f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681a14` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x601931` | FUN_006018f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
