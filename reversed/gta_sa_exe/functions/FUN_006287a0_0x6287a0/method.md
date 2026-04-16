# Function: `FUN_006287a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6287a0` |
| **Signature** | `undefined FUN_006287a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6287a0\n0x6287c1"]
    BB1["Block 1\n0x6287c7\n0x6287c7"]
    BB2["Block 2\n0x628860\n0x628878"]
    BB3["Block 3\n0x62887a\n0x6288a0"]
    BB4["Block 4\n0x6287cd\n0x6287d2"]
    BB5["Block 5\n0x62881a\n0x628832"]
    BB6["Block 6\n0x628834\n0x62885d"]
    BB7["Block 7\n0x6287d4\n0x6287d9"]
    BB8["Block 8\n0x6287df\n0x6287f7"]
    BB9["Block 9\n0x6288a3\n0x6288b4"]
    BB10["Block 10\n0x6287fd\n0x628817"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6287a0 | 0x6287c1 | 0 | 2 |
| 1 | 0x6287c7 | 0x6287c7 | 1 | 2 |
| 2 | 0x628860 | 0x628878 | 1 | 2 |
| 3 | 0x62887a | 0x6288a0 | 1 | 0 |
| 4 | 0x6287cd | 0x6287d2 | 1 | 2 |
| 5 | 0x62881a | 0x628832 | 1 | 2 |
| 6 | 0x628834 | 0x62885d | 1 | 0 |
| 7 | 0x6287d4 | 0x6287d9 | 1 | 2 |
| 8 | 0x6287df | 0x6287f7 | 1 | 2 |
| 9 | 0x6288a3 | 0x6288b4 | 5 | 0 |
| 10 | 0x6287fd | 0x628817 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 10 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x621d10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x621f50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006287a0["FUN_006287a0"]
    FUN_0062da90_caller["FUN_0062da90"]
    FUN_0062da90_caller --> FUN_006287a0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006287a0 -->|"call"| FUN_0061a5a0_callee
    FUN_00621d10_callee["FUN_00621d10"]
    FUN_006287a0 -->|"call"| FUN_00621d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006287a0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_006287a0 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006287a0 -->|"call"| FUN_0061a5a0_callee
    FUN_00621f50_callee["FUN_00621f50"]
    FUN_006287a0 -->|"call"| FUN_00621f50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062da90` | `—` | `0x62da90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6287e1` | No | No |  |
| `FUN_00621d10` | `—` | `0x621d10` | `0x628803` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x62881c` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x628849` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x628862` | No | No |  |
| `FUN_00621f50` | `—` | `0x621f50` | `0x62888c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62daa5` | FUN_0062da90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dacf` | FUN_0062da90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dafb` | FUN_0062da90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62db0b` | FUN_0062da90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6289ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62da47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62da58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62da82` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006287a0 | — | READ | Yes | Yes |
