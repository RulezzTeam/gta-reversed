# Function: `FUN_01159380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1159380` |
| **Signature** | `undefined FUN_01159380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1159380\n0x1159394"]
    BB1["Block 1\n0x1159399\n0x1159399"]
    BB2["Block 2\n0x1159399\n0x1159399"]
    BB3["Block 3\n0x115939b\n0x11593fa"]
    BB4["Block 4\n0x1159410\n0x1159420"]
    BB5["Block 5\n0x1159423\n0x1159448"]
    BB6["Block 6\n0x115944a\n0x115944d"]
    BB7["Block 7\n0x115944e\n0x1159456"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1159380 | 0x1159394 | 0 | 1 |
| 1 | 0x1159399 | 0x1159399 | 2 | 2 |
| 2 | 0x1159399 | 0x1159399 | 1 | 1 |
| 3 | 0x115939b | 0x11593fa | 1 | 2 |
| 4 | 0x1159410 | 0x1159420 | 2 | 2 |
| 5 | 0x1159423 | 0x1159448 | 2 | 2 |
| 6 | 0x115944a | 0x115944d | 1 | 0 |
| 7 | 0x115944e | 0x1159456 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `param_4` | param | 2 |
| `param_5` | param | 2 |
| `param_6` | param | 2 |
| `puVar3` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_6 | undefined1 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x155783a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01159380["FUN_01159380"]
    FUN_011594a0_caller["FUN_011594a0"]
    FUN_011594a0_caller --> FUN_01159380
    FUN_01156bd0_caller["FUN_01156bd0"]
    FUN_01156bd0_caller --> FUN_01159380
    None_callee[""]
    FUN_01159380 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011594a0` | `—` | `0x11594a0` |
| `FUN_01156bd0` | `—` | `0x1156bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x115943e` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11596bc` | FUN_011594a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156c13` | FUN_01156bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156c2c` | FUN_01156bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156c45` | FUN_01156bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
