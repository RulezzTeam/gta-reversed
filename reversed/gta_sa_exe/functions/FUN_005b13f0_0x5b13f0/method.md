# Function: `FUN_005b13f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b13f0` |
| **Signature** | `undefined FUN_005b13f0(void)` |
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
    BB0["Block 0\n0x5b13f0\n0x5b140a"]
    BB1["Block 1\n0x5b140c\n0x5b140c"]
    BB2["Block 2\n0x5b1411\n0x5b1445"]
    BB3["Block 3\n0x5b1447\n0x5b144f"]
    BB4["Block 4\n0x5b1451\n0x5b1456"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b13f0 | 0x5b140a | 0 | 2 |
| 1 | 0x5b140c | 0x5b140c | 1 | 1 |
| 2 | 0x5b1411 | 0x5b1445 | 2 | 1 |
| 3 | 0x5b1447 | 0x5b144f | 2 | 2 |
| 4 | 0x5b1451 | 0x5b1456 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5619d0, 8) |
| call_arg | callee: (ram, 0x40b080, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x532350, 8) |
| call_arg | callee: (ram, 0x407ac0, 8) |
| call_arg | callee: (ram, 0x53c810, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x5b05a0, 8) |
| call_arg | callee: (ram, 0x561a00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b13f0["FUN_005b13f0"]
    FUN_004d5e80_caller["FUN_004d5e80"]
    FUN_004d5e80_caller --> FUN_005b13f0
    FUN_005619d0_callee["FUN_005619d0"]
    FUN_005b13f0 -->|"call"| FUN_005619d0_callee
    thunk_FUN_015629d0_callee["thunk_FUN_015629d0"]
    FUN_005b13f0 -->|"call"| thunk_FUN_015629d0_callee
    FUN_00532350_callee["FUN_00532350"]
    FUN_005b13f0 -->|"call"| FUN_00532350_callee
    FUN_00407ac0_callee["FUN_00407ac0"]
    FUN_005b13f0 -->|"call"| FUN_00407ac0_callee
    FUN_0053c810_callee["FUN_0053c810"]
    FUN_005b13f0 -->|"call"| FUN_0053c810_callee
    FUN_005b05a0_callee["FUN_005b05a0"]
    FUN_005b13f0 -->|"call"| FUN_005b05a0_callee
    FUN_00561a00_callee["FUN_00561a00"]
    FUN_005b13f0 -->|"call"| FUN_00561a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d5e80` | `—` | `0x4d5e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x5b13f0` | No | No |  |
| `thunk_FUN_015629d0` | `—` | `0x40b080` | `0x5b140c` | No | Yes | FUN_015629d0 |
| `FUN_00532350` | `—` | `0x532350` | `0x5b1428` | No | No |  |
| `FUN_00407ac0` | `—` | `0x407ac0` | `0x5b142d` | No | No |  |
| `FUN_0053c810` | `—` | `0x53c810` | `0x5b1434` | No | No |  |
| `FUN_005b05a0` | `—` | `0x5b05a0` | `0x5b1451` | No | No |  |
| `FUN_00561a00` | `—` | `0x561a00` | `0x5b1456` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d5ec3` | FUN_004d5e80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5619d0` | FUN_005619d0 | FUN_005b13f0 | — | UNCONDITIONAL_CALL | No | Yes |
