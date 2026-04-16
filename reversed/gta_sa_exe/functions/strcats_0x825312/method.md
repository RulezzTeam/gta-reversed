# Function: `__strcats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825312` |
| **Signature** | `undefined __strcats(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __strcats

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x825312\n0x825319"]
    BB1["Block 1\n0x82531b\n0x82531c"]
    BB2["Block 2\n0x825320\n0x825331"]
    BB3["Block 3\n0x825334\n0x825335"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825312 | 0x825319 | 0 | 2 |
| 1 | 0x82531b | 0x82531c | 1 | 1 |
| 2 | 0x825320 | 0x825331 | 2 | 2 |
| 3 | 0x825334 | 0x825335 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8265a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __strcats["__strcats"]
    ___lc_lctostr_caller["___lc_lctostr"]
    ___lc_lctostr_caller --> __strcats
    FUN_00825491_caller["FUN_00825491"]
    FUN_00825491_caller --> __strcats
    FUN_008265a0_callee["FUN_008265a0"]
    __strcats -->|"call"| FUN_008265a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___lc_lctostr` | `—` | `0x825408` |
| `FUN_00825491` | `—` | `0x825491` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008265a0` | `—` | `0x8265a0` | `0x825329` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8254d4` | FUN_00825491 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825518` | FUN_00825491 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82542d` | ___lc_lctostr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82544d` | ___lc_lctostr | — | UNCONDITIONAL_CALL | Yes | Yes |
