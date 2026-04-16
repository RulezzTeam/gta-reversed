# Function: `FUN_00417f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x417f20` |
| **Signature** | `undefined FUN_00417f20(void)` |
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
    BB0["Block 0\n0x417f20\n0x417f66"]
    BB1["Block 1\n0x417f70\n0x417f80"]
    BB2["Block 2\n0x417f82\n0x417f93"]
    BB3["Block 3\n0x417f97\n0x417f97"]
    BB4["Block 4\n0x417f99\n0x417fc1"]
    BB5["Block 5\n0x417f97\n0x417f97"]
    BB6["Block 6\n0x417f68\n0x417f6f"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x417f20 | 0x417f66 | 0 | 2 |
| 1 | 0x417f70 | 0x417f80 | 1 | 2 |
| 2 | 0x417f82 | 0x417f93 | 1 | 1 |
| 3 | 0x417f97 | 0x417f97 | 2 | 2 |
| 4 | 0x417f99 | 0x417fc1 | 1 | 0 |
| 5 | 0x417f97 | 0x417f97 | 1 | 1 |
| 6 | 0x417f68 | 0x417f6f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_34` | local | 7 |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `pfVar3` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x411e70, 8) |
| call_arg | callee: (ram, 0x40ef50, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x417470, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00417f20["FUN_00417f20"]
    FUN_00419f07_caller["FUN_00419f07"]
    FUN_00419f07_caller --> FUN_00417f20
    FUN_004181b0_caller["FUN_004181b0"]
    FUN_004181b0_caller --> FUN_00417f20
    FUN_00411e70_callee["FUN_00411e70"]
    FUN_00417f20 -->|"call"| FUN_00411e70_callee
    thunk_FUN_015611b0_callee["thunk_FUN_015611b0"]
    FUN_00417f20 -->|"call"| thunk_FUN_015611b0_callee
    FUN_00417470_callee["FUN_00417470"]
    FUN_00417f20 -->|"call"| FUN_00417470_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00419f07` | `—` | `0x419f07` |
| `FUN_004181b0` | `—` | `0x4181b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00411e70` | `—` | `0x411e70` | `0x417f76` | No | No |  |
| `thunk_FUN_015611b0` | `—` | `0x40ef50` | `0x417f89` | No | Yes | FUN_015611b0 |
| `FUN_00417470` | `—` | `0x417470` | `0x417fae` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x418456` | FUN_004181b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a104` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
