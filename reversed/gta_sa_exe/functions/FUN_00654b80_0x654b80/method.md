# Function: `FUN_00654b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x654b80` |
| **Signature** | `undefined FUN_00654b80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x654b80\n0x654b89"]
    BB1["Block 1\n0x654b90\n0x654b90"]
    BB2["Block 2\n0x654b8b\n0x654b8e"]
    BB3["Block 3\n0x654b93\n0x654c0f"]
    BB4["Block 4\n0x654c27\n0x654c2c"]
    BB5["Block 5\n0x654c11\n0x654c24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x654b80 | 0x654b89 | 0 | 2 |
| 1 | 0x654b90 | 0x654b90 | 1 | 1 |
| 2 | 0x654b8b | 0x654b8e | 1 | 1 |
| 3 | 0x654b93 | 0x654c0f | 2 | 2 |
| 4 | 0x654c27 | 0x654c2c | 1 | 0 |
| 5 | 0x654c11 | 0x654c24 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x59c910, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00654b80["FUN_00654b80"]
    FUN_00657ba0_caller["FUN_00657ba0"]
    FUN_00657ba0_caller --> FUN_00654b80
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00654b80 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00657ba0` | `—` | `0x657ba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x654c27` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x657c1c` | FUN_00657ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
