# Function: `FUN_004b8cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b8cc0` |
| **Signature** | `undefined FUN_004b8cc0(void)` |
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
    BB0["Block 0\n0x4b8cc0\n0x4b8cc8"]
    BB1["Block 1\n0x4b8cce\n0x4b8cd3"]
    BB2["Block 2\n0x4b8cd5\n0x4b8cd7"]
    BB3["Block 3\n0x4b8cd9\n0x4b8cdb"]
    BB4["Block 4\n0x4b8cde\n0x4b8cde"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b8cc0 | 0x4b8cc8 | 0 | 2 |
| 1 | 0x4b8cce | 0x4b8cd3 | 1 | 2 |
| 2 | 0x4b8cd5 | 0x4b8cd7 | 2 | 2 |
| 3 | 0x4b8cd9 | 0x4b8cdb | 1 | 0 |
| 4 | 0x4b8cde | 0x4b8cde | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piVar2` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b8cc0["FUN_004b8cc0"]
    FUN_004b1600_caller["FUN_004b1600"]
    FUN_004b1600_caller --> FUN_004b8cc0
    FUN_004b11d0_caller["FUN_004b11d0"]
    FUN_004b11d0_caller --> FUN_004b8cc0
    FUN_0067d590_caller["FUN_0067d590"]
    FUN_0067d590_caller --> FUN_004b8cc0
    FUN_004ad070_caller["FUN_004ad070"]
    FUN_004ad070_caller --> FUN_004b8cc0
    FUN_0068e950_caller["FUN_0068e950"]
    FUN_0068e950_caller --> FUN_004b8cc0
    None_callee[""]
    FUN_004b8cc0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b1600` | `—` | `0x4b1600` |
| `FUN_004b11d0` | `—` | `0x4b11d0` |
| `FUN_0067d590` | `—` | `0x67d590` |
| `FUN_004ad070` | `—` | `0x4ad070` |
| `FUN_0068e950` | `—` | `0x68e950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b8cdb` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ad12c` | FUN_004ad070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad16a` | FUN_004ad070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad1c3` | FUN_004ad070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1613` | FUN_004b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ecda` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d5b4` | FUN_0067d590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1210` | FUN_004b11d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1239` | FUN_004b11d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
