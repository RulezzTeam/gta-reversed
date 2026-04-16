# Function: `FUN_00678900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x678900` |
| **Signature** | `undefined FUN_00678900(void)` |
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
    BB0["Block 0\n0x678900\n0x678927"]
    BB1["Block 1\n0x678987\n0x6789a1"]
    BB2["Block 2\n0x6789a3\n0x6789cb"]
    BB3["Block 3\n0x678929\n0x67892c"]
    BB4["Block 4\n0x67894b\n0x67895f"]
    BB5["Block 5\n0x678961\n0x678984"]
    BB6["Block 6\n0x678938\n0x678948"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x678900 | 0x678927 | 0 | 2 |
| 1 | 0x678987 | 0x6789a1 | 1 | 2 |
| 2 | 0x6789a3 | 0x6789cb | 1 | 0 |
| 3 | 0x678929 | 0x67892c | 1 | 2 |
| 4 | 0x67894b | 0x67895f | 1 | 2 |
| 5 | 0x678961 | 0x678984 | 1 | 0 |
| 6 | 0x678938 | 0x678948 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 5 |
| `puVar2` | local | 2 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6782c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x10000082, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00678900["FUN_00678900"]
    FUN_0067cb70_caller["FUN_0067cb70"]
    FUN_0067cb70_caller --> FUN_00678900
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00678900 -->|"call"| FUN_0061a5a0_callee
    FUN_006782c0_callee["FUN_006782c0"]
    FUN_00678900 -->|"call"| FUN_006782c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00678900 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00678900 -->|"call"| FUN_0061a390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067cb70` | `—` | `0x67cb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67894d` | No | No |  |
| `FUN_006782c0` | `—` | `0x6782c0` | `0x67896f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x678989` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x6789a5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67cb91` | FUN_0067cb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67cba2` | FUN_0067cb70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00678900 | — | READ | Yes | Yes |
