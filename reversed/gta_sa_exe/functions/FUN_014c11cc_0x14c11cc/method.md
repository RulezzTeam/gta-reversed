# Function: `FUN_014c11cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c11cc` |
| **Signature** | `undefined FUN_014c11cc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x14c11cc\n0x14c11e6"]
    BB1["Block 1\n0x14c11e8\n0x14c11f7"]
    BB2["Block 2\n0x14c11f9\n0x14c1208"]
    BB3["Block 3\n0x14c121f\n0x14c1226"]
    BB4["Block 4\n0x14c120a\n0x14c121d"]
    BB5["Block 5\n0x14c1227\n0x14c1232"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c11cc | 0x14c11e6 | 0 | 2 |
| 1 | 0x14c11e8 | 0x14c11f7 | 1 | 2 |
| 2 | 0x14c11f9 | 0x14c1208 | 1 | 2 |
| 3 | 0x14c121f | 0x14c1226 | 2 | 1 |
| 4 | 0x14c120a | 0x14c121d | 1 | 1 |
| 5 | 0x14c1227 | 0x14c1232 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `puVar2` | local | 3 |
| `uVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10006054, 4) |
| call_arg | callee: (ram, 0x10006050, 4) |
| call_arg | callee: (ram, 0x14c1e2c, 8) |
| call_arg | callee: (ram, 0x10006040, 4) |
| call_arg | callee: (ram, 0x14c11b9, 8) |
| call_arg | callee: (ram, 0x1000603c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x14c0ff6, 8) |
| call_arg | callee: (ram, 0x1000604c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c11cc["FUN_014c11cc"]
    FUN_014c43ec_caller["FUN_014c43ec"]
    FUN_014c43ec_caller --> FUN_014c11cc
    None_callee[""]
    FUN_014c11cc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c11cc --->|"indirect"| None_callee
    FUN_014c1e2c_callee["FUN_014c1e2c"]
    FUN_014c11cc -->|"call"| FUN_014c1e2c_callee
    None_callee[""]
    FUN_014c11cc --->|"indirect"| None_callee
    FUN_014c11b9_callee["FUN_014c11b9"]
    FUN_014c11cc -->|"call"| FUN_014c11b9_callee
    None_callee[""]
    FUN_014c11cc --->|"indirect"| None_callee
    __amsg_exit_callee["__amsg_exit"]
    FUN_014c11cc -->|"call"| __amsg_exit_callee
    None_callee[""]
    FUN_014c11cc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c43ec` | `—` | `0x14c43ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10006054, 4)` | `—` | `(ram, 0x10006054, 4)` | `0x14c11ce` | Yes | No |  |
| `(ram, 0x10006050, 4)` | `—` | `(ram, 0x10006050, 4)` | `0x14c11dc` | Yes | No |  |
| `FUN_014c1e2c` | `—` | `0x14c1e2c` | `0x14c11ec` | No | No |  |
| `(ram, 0x10006040, 4)` | `—` | `(ram, 0x10006040, 4)` | `0x14c1200` | Yes | No |  |
| `FUN_014c11b9` | `—` | `0x14c11b9` | `0x14c120b` | No | No |  |
| `(ram, 0x1000603c, 4)` | `—` | `(ram, 0x1000603c, 4)` | `0x14c1211` | Yes | No |  |
| `__amsg_exit` | `—` | `0x14c0ff6` | `0x14c1221` | No | No |  |
| `(ram, 0x1000604c, 4)` | `—` | `(ram, 0x1000604c, 4)` | `0x14c1228` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c43ec` | FUN_014c43ec | — | UNCONDITIONAL_CALL | Yes | Yes |
