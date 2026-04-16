# Function: `FUN_0080bca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80bca0` |
| **Signature** | `undefined FUN_0080bca0(void)` |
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
    BB0["Block 0\n0x80bca0\n0x80bcaf"]
    BB1["Block 1\n0x80bcb5\n0x80bcbb"]
    BB2["Block 2\n0x80bcc1\n0x80bcde"]
    BB3["Block 3\n0x80bce4\n0x80bd47"]
    BB4["Block 4\n0x80bd49\n0x80bd51"]
    BB5["Block 5\n0x80bd54\n0x80bd5b"]
    BB6["Block 6\n0x80bd5d\n0x80bd66"]
    BB7["Block 7\n0x80bd67\n0x80bda4"]
    BB8["Block 8\n0x80bda6\n0x80bda6"]
    BB9["Block 9\n0x80bda9\n0x80be51"]
    BB10["Block 10\n0x80be54\n0x80be59"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80bca0 | 0x80bcaf | 0 | 2 |
| 1 | 0x80bcb5 | 0x80bcbb | 1 | 2 |
| 2 | 0x80bcc1 | 0x80bcde | 1 | 1 |
| 3 | 0x80bce4 | 0x80bd47 | 2 | 2 |
| 4 | 0x80bd49 | 0x80bd51 | 1 | 1 |
| 5 | 0x80bd54 | 0x80bd5b | 2 | 2 |
| 6 | 0x80bd5d | 0x80bd66 | 1 | 0 |
| 7 | 0x80bd67 | 0x80bda4 | 1 | 2 |
| 8 | 0x80bda6 | 0x80bda6 | 1 | 1 |
| 9 | 0x80bda9 | 0x80be51 | 2 | 1 |
| 10 | 0x80be54 | 0x80be59 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar2` | local | 1 |
| `bVar7` | local | 2 |
| `fVar3` | local | 1 |
| `iVar5` | local | 1 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 5 |
| `pbVar4` | local | 1 |
| `pfVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte * |
| parameter | param_3 | int |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002c5, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x80bca0, 8) |
| call_arg | callee: (ram, 0x80b910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080bca0["FUN_0080bca0"]
    FUN_0080af60_caller["FUN_0080af60"]
    FUN_0080af60_caller --> FUN_0080bca0
    FUN_0080bca0_caller["FUN_0080bca0"]
    FUN_0080bca0_caller --> FUN_0080bca0
    FUN_0080bca0_callee["FUN_0080bca0"]
    FUN_0080bca0 -->|"call"| FUN_0080bca0_callee
    FUN_0080b910_callee["FUN_0080b910"]
    FUN_0080bca0 -->|"call"| FUN_0080b910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080af60` | `—` | `0x80af60` |
| `FUN_0080bca0` | `—` | `0x80bca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080bca0` | `—` | `0x80bca0` | `0x80bd3d` | No | No |  |
| `FUN_0080b910` | `—` | `0x80b910` | `0x80bd4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80af92` | FUN_0080af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bd3d` | FUN_0080bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
