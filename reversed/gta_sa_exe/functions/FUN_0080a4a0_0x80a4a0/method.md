# Function: `FUN_0080a4a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a4a0` |
| **Signature** | `undefined FUN_0080a4a0(void)` |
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
    BB0["Block 0\n0x80a4a0\n0x80a4a9"]
    BB1["Block 1\n0x80a4ab\n0x80a4ab"]
    BB2["Block 2\n0x80a4b0\n0x80a4b4"]
    BB3["Block 3\n0x80a4b6\n0x80a4b6"]
    BB4["Block 4\n0x80a4bb\n0x80a4eb"]
    BB5["Block 5\n0x80a4f1\n0x80a505"]
    BB6["Block 6\n0x80a4ed\n0x80a4f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a4a0 | 0x80a4a9 | 0 | 2 |
| 1 | 0x80a4ab | 0x80a4ab | 1 | 1 |
| 2 | 0x80a4b0 | 0x80a4b4 | 2 | 2 |
| 3 | 0x80a4b6 | 0x80a4b6 | 1 | 1 |
| 4 | 0x80a4bb | 0x80a4eb | 2 | 2 |
| 5 | 0x80a4f1 | 0x80a505 | 1 | 0 |
| 6 | 0x80a4ed | 0x80a4f0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ed270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080a4a0["FUN_0080a4a0"]
    FUN_008045e0_caller["FUN_008045e0"]
    FUN_008045e0_caller --> FUN_0080a4a0
    None_callee[""]
    FUN_0080a4a0 --->|"indirect"| None_callee
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_0080a4a0 -->|"call"| FUN_007ed270_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_0080a4a0 -->|"call"| FUN_007ecb30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008045e0` | `—` | `0x8045e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80a4c1` | Yes | No |  |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x80a4e1` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x80a4f4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80469c` | FUN_008045e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8046af` | FUN_008045e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
