# Function: `FUN_006ffff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ffff0` |
| **Signature** | `undefined FUN_006ffff0(void)` |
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
    BB0["Block 0\n0x6ffff0\n0x6ffffa"]
    BB1["Block 1\n0x700000\n0x70000c"]
    BB2["Block 2\n0x70000e\n0x70001a"]
    BB3["Block 3\n0x70001c\n0x700027"]
    BB4["Block 4\n0x7000c0\n0x7000d2"]
    BB5["Block 5\n0x70002d\n0x700037"]
    BB6["Block 6\n0x700039\n0x70006e"]
    BB7["Block 7\n0x7000d3\n0x7000d8"]
    BB8["Block 8\n0x700070\n0x7000a4"]
    BB9["Block 9\n0x7000a6\n0x7000aa"]
    BB10["Block 10\n0x7000ab\n0x7000bf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ffff0 | 0x6ffffa | 0 | 1 |
| 1 | 0x700000 | 0x70000c | 2 | 2 |
| 2 | 0x70000e | 0x70001a | 1 | 2 |
| 3 | 0x70001c | 0x700027 | 1 | 2 |
| 4 | 0x7000c0 | 0x7000d2 | 1 | 0 |
| 5 | 0x70002d | 0x700037 | 3 | 2 |
| 6 | 0x700039 | 0x70006e | 1 | 2 |
| 7 | 0x7000d3 | 0x7000d8 | 1 | 0 |
| 8 | 0x700070 | 0x7000a4 | 1 | 2 |
| 9 | 0x7000a6 | 0x7000aa | 1 | 1 |
| 10 | 0x7000ab | 0x7000bf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar4` | local | 3 |
| `param_1` | param | 2 |
| `param_2` | param | 2 |
| `param_3` | param | 2 |
| `param_4` | param | 2 |
| `pfVar3` | local | 3 |
| `uStack_24` | local | 2 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 * |
| parameter | param_1 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006ffff0["FUN_006ffff0"]
    FUN_007002d0_caller["FUN_007002d0"]
    FUN_007002d0_caller --> FUN_006ffff0
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006ffff0 -->|"call"| FUN_005674e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007002d0` | `—` | `0x7002d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x700064` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x700888` | FUN_007002d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
