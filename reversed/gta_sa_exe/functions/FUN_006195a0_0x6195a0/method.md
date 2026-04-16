# Function: `FUN_006195a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6195a0` |
| **Signature** | `undefined FUN_006195a0(void)` |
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
    BB0["Block 0\n0x6195a0\n0x6195a7"]
    BB1["Block 1\n0x6195af\n0x6195b4"]
    BB2["Block 2\n0x6195a9\n0x6195a9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6195a0 | 0x6195a7 | 0 | 2 |
| 1 | 0x6195af | 0x6195b4 | 1 | 0 |
| 2 | 0x6195a9 | 0x6195a9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xc17078, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006195a0["FUN_006195a0"]
    FUN_00746a10_caller["FUN_00746a10"]
    FUN_00746a10_caller --> FUN_006195a0
    None_callee[""]
    FUN_006195a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00746a10` | `—` | `0x746a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xc17078, 4)` | `—` | `(ram, 0xc17078, 4)` | `0x6195a9` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x746af6` | FUN_00746a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746bc3` | FUN_00746a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746bd2` | FUN_00746a10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc17074` | — | FUN_006195a0 | — | READ | Yes | Yes |
