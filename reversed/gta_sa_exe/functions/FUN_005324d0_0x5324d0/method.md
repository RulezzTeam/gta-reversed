# Function: `FUN_005324d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5324d0` |
| **Signature** | `undefined FUN_005324d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5324d0\n0x5324dd"]
    BB1["Block 1\n0x5324df\n0x5324e3"]
    BB2["Block 2\n0x5324e5\n0x5324f6"]
    BB3["Block 3\n0x53250c\n0x53252d"]
    BB4["Block 4\n0x5324f8\n0x532501"]
    BB5["Block 5\n0x532503\n0x532509"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5324d0 | 0x5324dd | 0 | 2 |
| 1 | 0x5324df | 0x5324e3 | 1 | 1 |
| 2 | 0x5324e5 | 0x5324f6 | 2 | 2 |
| 3 | 0x53250c | 0x53252d | 1 | 0 |
| 4 | 0x5324f8 | 0x532501 | 1 | 2 |
| 5 | 0x532503 | 0x532509 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint * |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005324d0["FUN_005324d0"]
    FUN_005a41c0_caller["FUN_005a41c0"]
    FUN_005a41c0_caller --> FUN_005324d0
    FUN_005a4220_caller["FUN_005a4220"]
    FUN_005a4220_caller --> FUN_005324d0
    FUN_005a55a0_caller["FUN_005a55a0"]
    FUN_005a55a0_caller --> FUN_005324d0
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005324d0 -->|"call"| FUN_0053cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a41c0` | `—` | `0x5a41c0` |
| `FUN_005a4220` | `—` | `0x5a4220` |
| `FUN_005a55a0` | `—` | `0x5a55a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5324ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a55f2` | FUN_005a55a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a41f3` | FUN_005a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a427e` | FUN_005a4220 | — | UNCONDITIONAL_CALL | Yes | Yes |
