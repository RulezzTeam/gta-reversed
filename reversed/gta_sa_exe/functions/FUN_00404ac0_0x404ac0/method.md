# Function: `FUN_00404ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404ac0` |
| **Signature** | `undefined FUN_00404ac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x404ac0\n0x404ad0"]
    BB1["Block 1\n0x404ad2\n0x404ad8"]
    BB2["Block 2\n0x404ae0\n0x404ae7"]
    BB3["Block 3\n0x404ae9\n0x404aed"]
    BB4["Block 4\n0x404aef\n0x404afe"]
    BB5["Block 5\n0x404b18\n0x404b1d"]
    BB6["Block 6\n0x404b06\n0x404b0f"]
    BB7["Block 7\n0x404b11\n0x404b17"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404ac0 | 0x404ad0 | 0 | 2 |
| 1 | 0x404ad2 | 0x404ad8 | 1 | 1 |
| 2 | 0x404ae0 | 0x404ae7 | 2 | 2 |
| 3 | 0x404ae9 | 0x404aed | 1 | 2 |
| 4 | 0x404aef | 0x404afe | 1 | 2 |
| 5 | 0x404b18 | 0x404b1d | 1 | 0 |
| 6 | 0x404b06 | 0x404b0f | 3 | 2 |
| 7 | 0x404b11 | 0x404b17 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `piVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8229b6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00404ac0["FUN_00404ac0"]
    FUN_005b6170_caller["FUN_005b6170"]
    FUN_005b6170_caller --> FUN_00404ac0
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00404ac0
    __stricmp_callee["__stricmp"]
    FUN_00404ac0 -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b6170` | `—` | `0x5b6170` |
| `FUN_0046b460` | `—` | `0x46b460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x404af4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b633a` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b6e7` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b70f` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b737` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404dcb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3fb0` | — | FUN_00404ac0 | — | READ | Yes | Yes |
