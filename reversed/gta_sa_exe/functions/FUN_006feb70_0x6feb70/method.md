# Function: `FUN_006feb70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6feb70` |
| **Signature** | `undefined FUN_006feb70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6feb70\n0x6feb87"]
    BB1["Block 1\n0x6feb89\n0x6feb91"]
    BB2["Block 2\n0x6feb93\n0x6feba0"]
    BB3["Block 3\n0x6feba9\n0x6febaf"]
    BB4["Block 4\n0x6febb1\n0x6febb8"]
    BB5["Block 5\n0x6febb9\n0x6febc5"]
    BB6["Block 6\n0x6febd3\n0x6fec1c"]
    BB7["Block 7\n0x6fec20\n0x6fec59"]
    BB8["Block 8\n0x6fec5b\n0x6fec75"]
    BB9["Block 9\n0x6fec81\n0x6fec91"]
    BB10["Block 10\n0x6feba2\n0x6feba8"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6feb70 | 0x6feb87 | 0 | 2 |
| 1 | 0x6feb89 | 0x6feb91 | 1 | 2 |
| 2 | 0x6feb93 | 0x6feba0 | 1 | 2 |
| 3 | 0x6feba9 | 0x6febaf | 1 | 2 |
| 4 | 0x6febb1 | 0x6febb8 | 1 | 0 |
| 5 | 0x6febb9 | 0x6febc5 | 1 | 2 |
| 6 | 0x6febd3 | 0x6fec1c | 2 | 1 |
| 7 | 0x6fec20 | 0x6fec59 | 2 | 2 |
| 8 | 0x6fec5b | 0x6fec75 | 1 | 2 |
| 9 | 0x6fec81 | 0x6fec91 | 2 | 0 |
| 10 | 0x6feba2 | 0x6feba8 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 6 |
| `iStack_14` | local | 6 |
| `iStack_4` | local | 5 |
| `iStack_c` | local | 6 |
| `iVar1` | local | 1 |
| `iVar6` | local | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_5` | param | 1 |
| `puStack_8` | local | 8 |
| `puVar2` | local | 5 |
| `puVar3` | local | 3 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6fe260, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006feb70["FUN_006feb70"]
    FUN_006feca0_caller["FUN_006feca0"]
    FUN_006feca0_caller --> FUN_006feb70
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_006feb70 -->|"call"| FUN_007fb2d0_callee
    FUN_006fe260_callee["FUN_006fe260"]
    FUN_006feb70 -->|"call"| FUN_006fe260_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_006feb70 -->|"call"| FUN_007faec0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006feca0` | `—` | `0x6feca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x6feb7d` | No | No |  |
| `FUN_006fe260` | `—` | `0x6fe260` | `0x6febf1` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x6fec82` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fecf0` | FUN_006feca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
