# Function: `FUN_00825d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825d50` |
| **Signature** | `undefined FUN_00825d50(void)` |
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
    BB0["Block 0\n0x825d50\n0x825d5e"]
    BB1["Block 1\n0x825d60\n0x825d60"]
    BB2["Block 2\n0x825d65\n0x825d71"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825d50 | 0x825d5e | 0 | 2 |
| 1 | 0x825d60 | 0x825d60 | 1 | 1 |
| 2 | 0x825d65 | 0x825d71 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `p_Var1` | local | 1 |
| `param_1` | param | 1 |
| `ptVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x825456, 8) |
| call_arg | callee: (ram, 0x825c88, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00825d50["FUN_00825d50"]
    FUN_007ad6b6_caller["FUN_007ad6b6"]
    FUN_007ad6b6_caller --> FUN_00825d50
    FUN_007aae3d_caller["FUN_007aae3d"]
    FUN_007aae3d_caller --> FUN_00825d50
    FUN_0076e748_caller["FUN_0076e748"]
    FUN_0076e748_caller --> FUN_00825d50
    FUN_0076ea95_caller["FUN_0076ea95"]
    FUN_0076ea95_caller --> FUN_00825d50
    FUN_00783eaf_caller["FUN_00783eaf"]
    FUN_00783eaf_caller --> FUN_00825d50
    FUN_0076ea4f_caller["FUN_0076ea4f"]
    FUN_0076ea4f_caller --> FUN_00825d50
    FUN_00826a9f_caller["FUN_00826a9f"]
    FUN_00826a9f_caller --> FUN_00825d50
    __getptd_callee["__getptd"]
    FUN_00825d50 -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    FUN_00825d50 -->|"call"| ___updatetlocinfo_callee
    FUN_00825c88_callee["FUN_00825c88"]
    FUN_00825d50 -->|"call"| FUN_00825c88_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ad6b6` | `—` | `0x7ad6b6` |
| `FUN_007aae3d` | `—` | `0x7aae3d` |
| `FUN_0076e748` | `—` | `0x76e748` |
| `FUN_0076ea95` | `—` | `0x76ea95` |
| `FUN_00783eaf` | `—` | `0x783eaf` |
| `FUN_0076ea4f` | `—` | `0x76ea4f` |
| `FUN_00826a9f` | `—` | `0x826a9f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x825d50` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x825d60` | No | No |  |
| `FUN_00825c88` | `—` | `0x825c88` | `0x825d6a` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76e7f6` | FUN_0076e748 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e835` | FUN_0076e748 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ea68` | FUN_0076ea4f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76eaba` | FUN_0076ea95 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ead8` | FUN_0076ea95 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783fe6` | FUN_00783eaf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78401f` | FUN_00783eaf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78406a` | FUN_00783eaf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aaea7` | FUN_007aae3d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aaedc` | FUN_007aae3d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aaf0b` | FUN_007aae3d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad7be` | FUN_007ad6b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826aa8` | FUN_00826a9f | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x827b3d` | __getptd | FUN_00825d50 | — | UNCONDITIONAL_CALL | No | Yes |
