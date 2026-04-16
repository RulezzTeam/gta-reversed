# Function: `FUN_01457f5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1457f5c` |
| **Signature** | `undefined FUN_01457f5c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1457f5c\n0x145802f"]
    BB1["Block 1\n0x1458035\n0x1458040"]
    BB2["Block 2\n0x1458031\n0x1458033"]
    BB3["Block 3\n0x1458045\n0x1458048"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1457f5c | 0x145802f | 0 | 2 |
| 1 | 0x1458035 | 0x1458040 | 1 | 1 |
| 2 | 0x1458031 | 0x1458033 | 1 | 1 |
| 3 | 0x1458045 | 0x1458048 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar5` | local | 4 |
| `param_1` | param | 1 |
| `puVar2` | local | 2 |
| `puVar3` | local | 4 |
| `uStack_408` | local | 4 |
| `uStack_40c` | local | 7 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1457d9c, 8) |
| call_arg | callee: (ram, 0x1457d9c, 8) |
| call_arg | callee: (ram, 0x14721bc, 8) |
| call_arg | callee: (ram, 0x146382c, 8) |
| call_arg | callee: (ram, 0x147210c, 8) |
| call_arg | callee: (ram, 0x1467b3c, 8) |
| call_arg | callee: (ram, 0x145b93c, 8) |
| call_arg | callee: (ram, 0x147210c, 8) |
| call_arg | callee: (ram, 0x145ff2c, 8) |
| call_arg | callee: (ram, 0x145fc3c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01457f5c["FUN_01457f5c"]
    FUN_01458c3c_caller["FUN_01458c3c"]
    FUN_01458c3c_caller --> FUN_01457f5c
    FUN_01457d9c_callee["FUN_01457d9c"]
    FUN_01457f5c -->|"call"| FUN_01457d9c_callee
    FUN_01457d9c_callee["FUN_01457d9c"]
    FUN_01457f5c -->|"call"| FUN_01457d9c_callee
    FUN_014721bc_callee["FUN_014721bc"]
    FUN_01457f5c -->|"call"| FUN_014721bc_callee
    FUN_0146382c_callee["FUN_0146382c"]
    FUN_01457f5c -->|"call"| FUN_0146382c_callee
    FUN_0147210c_callee["FUN_0147210c"]
    FUN_01457f5c -->|"call"| FUN_0147210c_callee
    FUN_01467b3c_callee["FUN_01467b3c"]
    FUN_01457f5c -->|"call"| FUN_01467b3c_callee
    FUN_0145b93c_callee["FUN_0145b93c"]
    FUN_01457f5c -->|"call"| FUN_0145b93c_callee
    FUN_0147210c_callee["FUN_0147210c"]
    FUN_01457f5c -->|"call"| FUN_0147210c_callee
    const_iterator__operator___callee["const_iterator::operator=="]
    FUN_01457f5c -->|"call"| const_iterator__operator___callee
    FUN_0145fc3c_callee["FUN_0145fc3c"]
    FUN_01457f5c -->|"call"| FUN_0145fc3c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01458c3c` | `—` | `0x1458c3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01457d9c` | `—` | `0x1457d9c` | `0x1457f7b` | No | No |  |
| `FUN_01457d9c` | `—` | `0x1457d9c` | `0x1457f90` | No | No |  |
| `FUN_014721bc` | `—` | `0x14721bc` | `0x1457f9b` | No | No |  |
| `FUN_0146382c` | `—` | `0x146382c` | `0x1457fa4` | No | No |  |
| `FUN_0147210c` | `—` | `0x147210c` | `0x1457fcc` | No | No |  |
| `FUN_01467b3c` | `—` | `0x1467b3c` | `0x1457fe7` | No | No |  |
| `FUN_0145b93c` | `—` | `0x145b93c` | `0x1457ff6` | No | No |  |
| `FUN_0147210c` | `—` | `0x147210c` | `0x1458019` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x145ff2c` | `0x1458025` | No | No |  |
| `FUN_0145fc3c` | `—` | `0x145fc3c` | `0x145803b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1458de8` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
