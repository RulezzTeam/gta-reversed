# Function: `FUN_0108b100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108b100` |
| **Signature** | `undefined FUN_0108b100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x108b100\n0x108b10d"]
    BB1["Block 1\n0x108b10f\n0x108b11d"]
    BB2["Block 2\n0x108b11f\n0x108b4cd"]
    BB3["Block 3\n0x108b127\n0x108b135"]
    BB4["Block 4\n0x108b137\n0x108b4cd"]
    BB5["Block 5\n0x108b141\n0x108b326"]
    BB6["Block 6\n0x108b331\n0x108b335"]
    BB7["Block 7\n0x108b33b\n0x108b346"]
    BB8["Block 8\n0x108b36c\n0x108b389"]
    BB9["Block 9\n0x108b348\n0x108b36a"]
    BB10["Block 10\n0x108b328\n0x108b4c3"]
    BB11["Block 11\n0x108b4c8\n0x108b4cd"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108b100 | 0x108b10d | 0 | 2 |
| 1 | 0x108b10f | 0x108b11d | 1 | 2 |
| 2 | 0x108b11f | 0x108b4cd | 1 | 0 |
| 3 | 0x108b127 | 0x108b135 | 1 | 2 |
| 4 | 0x108b137 | 0x108b4cd | 1 | 0 |
| 5 | 0x108b141 | 0x108b326 | 2 | 1 |
| 6 | 0x108b331 | 0x108b335 | 2 | 2 |
| 7 | 0x108b33b | 0x108b346 | 1 | 2 |
| 8 | 0x108b36c | 0x108b389 | 1 | 1 |
| 9 | 0x108b348 | 0x108b36a | 1 | 1 |
| 10 | 0x108b328 | 0x108b4c3 | 2 | 1 |
| 11 | 0x108b4c8 | 0x108b4cd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piStack_18` | local | 3 |
| `uStack_1c` | local | 6 |
| `uStack_20` | local | 6 |
| `uVar2` | local | 7 |
| `uVar3` | local | 6 |
| `uVar4` | local | 6 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108b4d0, 8) |
| call_arg | callee: (ram, 0x108b0b0, 8) |
| global_write | addr: (stack, 0xffffffffffffffe8, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0108b100["FUN_0108b100"]
    FUN_01135630_caller["FUN_01135630"]
    FUN_01135630_caller --> FUN_0108b100
    FUN_0108b590_caller["FUN_0108b590"]
    FUN_0108b590_caller --> FUN_0108b100
    FUN_012a35c0_caller["FUN_012a35c0"]
    FUN_012a35c0_caller --> FUN_0108b100
    FUN_0108b4d0_callee["FUN_0108b4d0"]
    FUN_0108b100 -->|"call"| FUN_0108b4d0_callee
    FUN_0108b0b0_callee["FUN_0108b0b0"]
    FUN_0108b100 -->|"call"| FUN_0108b0b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01135630` | `—` | `0x1135630` |
| `FUN_0108b590` | `—` | `0x108b590` |
| `FUN_012a35c0` | `—` | `0x12a35c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108b4d0` | `—` | `0x108b4d0` | `0x108b113` | No | No |  |
| `FUN_0108b0b0` | `—` | `0x108b0b0` | `0x108b12b` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108b5b0` | FUN_0108b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113566d` | FUN_01135630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135683` | FUN_01135630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a360d` | FUN_012a35c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3633` | FUN_012a35c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
