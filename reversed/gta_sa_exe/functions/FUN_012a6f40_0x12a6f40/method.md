# Function: `FUN_012a6f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a6f40` |
| **Signature** | `undefined FUN_012a6f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x12a6f40\n0x12a6f57"]
    BB1["Block 1\n0x12a6f62\n0x12a6f6f"]
    BB2["Block 2\n0x12a6f75\n0x12a6f87"]
    BB3["Block 3\n0x12a6f89\n0x12a6fec"]
    BB4["Block 4\n0x12a7016\n0x12a7019"]
    BB5["Block 5\n0x12a6ffa\n0x12a7019"]
    BB6["Block 6\n0x12a6f59\n0x12a6ff5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a6f40 | 0x12a6f57 | 0 | 1 |
| 1 | 0x12a6f62 | 0x12a6f6f | 2 | 2 |
| 2 | 0x12a6f75 | 0x12a6f87 | 1 | 2 |
| 3 | 0x12a6f89 | 0x12a6fec | 1 | 2 |
| 4 | 0x12a7016 | 0x12a7019 | 1 | 0 |
| 5 | 0x12a6ffa | 0x12a7019 | 2 | 0 |
| 6 | 0x12a6f59 | 0x12a6ff5 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a5a40, 8) |
| call_arg | callee: (ram, 0x12a6e60, 8) |
| call_arg | callee: (ram, 0x12a7020, 8) |
| call_arg | callee: (ram, 0x1241ac0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a6f40["FUN_012a6f40"]
    FUN_012a7240_caller["FUN_012a7240"]
    FUN_012a7240_caller --> FUN_012a6f40
    FUN_012a5a40_callee["FUN_012a5a40"]
    FUN_012a6f40 -->|"call"| FUN_012a5a40_callee
    FUN_012a6e60_callee["FUN_012a6e60"]
    FUN_012a6f40 -->|"call"| FUN_012a6e60_callee
    FUN_012a7020_callee["FUN_012a7020"]
    FUN_012a6f40 -->|"call"| FUN_012a7020_callee
    FUN_01241ac0_callee["FUN_01241ac0"]
    FUN_012a6f40 -->|"call"| FUN_01241ac0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7240` | `—` | `0x12a7240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a5a40` | `—` | `0x12a5a40` | `0x12a6fbd` | No | No |  |
| `FUN_012a6e60` | `—` | `0x12a6e60` | `0x12a6fe0` | No | No |  |
| `FUN_012a7020` | `—` | `0x12a7020` | `0x12a7003` | No | No |  |
| `FUN_01241ac0` | `—` | `0x1241ac0` | `0x12a700f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a7312` | FUN_012a7240 | — | UNCONDITIONAL_CALL | Yes | Yes |
