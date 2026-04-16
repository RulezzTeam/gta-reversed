# Function: `FUN_0108a0f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108a0f0` |
| **Signature** | `undefined FUN_0108a0f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x108a0f0\n0x108a0fa"]
    BB1["Block 1\n0x108a0fc\n0x108a100"]
    BB2["Block 2\n0x108a109\n0x108a11e"]
    BB3["Block 3\n0x108a127\n0x108a153"]
    BB4["Block 4\n0x108a120\n0x108a125"]
    BB5["Block 5\n0x108a102\n0x108a107"]
    BB6["Block 6\n0x108a155\n0x108a158"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108a0f0 | 0x108a0fa | 0 | 2 |
| 1 | 0x108a0fc | 0x108a100 | 1 | 2 |
| 2 | 0x108a109 | 0x108a11e | 1 | 2 |
| 3 | 0x108a127 | 0x108a153 | 1 | 1 |
| 4 | 0x108a120 | 0x108a125 | 1 | 1 |
| 5 | 0x108a102 | 0x108a107 | 2 | 1 |
| 6 | 0x108a155 | 0x108a158 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_8` | param | 1 |
| `uStack_8` | local | 2 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_8 | undefined * |
| parameter | param_5 | uint |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1089bd0, 8) |
| call_arg | callee: (stack, 0x20, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0108a0f0["FUN_0108a0f0"]
    FUN_01089c00_caller["FUN_01089c00"]
    FUN_01089c00_caller --> FUN_0108a0f0
    FUN_01089bd0_callee["FUN_01089bd0"]
    FUN_0108a0f0 -->|"call"| FUN_01089bd0_callee
    None_callee[""]
    FUN_0108a0f0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089c00` | `—` | `0x1089c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01089bd0` | `—` | `0x1089bd0` | `0x108a112` | No | No |  |
| `(stack, 0x20, 4)` | `—` | `(stack, 0x20, 4)` | `0x108a14d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1089d1f` | FUN_01089c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
