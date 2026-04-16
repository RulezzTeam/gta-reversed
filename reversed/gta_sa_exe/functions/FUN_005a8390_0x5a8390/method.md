# Function: `FUN_005a8390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a8390` |
| **Signature** | `undefined FUN_005a8390(void)` |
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
    BB0["Block 0\n0x5a8390\n0x5a83b8"]
    BB1["Block 1\n0x5a83ba\n0x5a83dd"]
    BB2["Block 2\n0x5a83ea\n0x5a83eb"]
    BB3["Block 3\n0x5a83df\n0x5a83eb"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a8390 | 0x5a83b8 | 0 | 2 |
| 1 | 0x5a83ba | 0x5a83dd | 1 | 2 |
| 2 | 0x5a83ea | 0x5a83eb | 1 | 0 |
| 3 | 0x5a83df | 0x5a83eb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x5a82c0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a8390["FUN_005a8390"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_005a8390
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_005a8390
    FUN_004d5e80_caller["FUN_004d5e80"]
    FUN_004d5e80_caller --> FUN_005a8390
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_005a8390 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_005a8390 -->|"call"| FUN_00558e40_callee
    FUN_005a82c0_callee["FUN_005a82c0"]
    FUN_005a8390 -->|"call"| FUN_005a82c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_004d5e80` | `—` | `0x4d5e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00558e40` | `—` | `0x558e40` | `0x5a83a7` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x5a83cc` | No | No |  |
| `FUN_005a82c0` | `—` | `0x5a82c0` | `0x5a83e2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44070a` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5e8b` | FUN_004d5e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44236b` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
