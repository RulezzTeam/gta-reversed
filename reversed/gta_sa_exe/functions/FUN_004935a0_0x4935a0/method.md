# Function: `FUN_004935a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4935a0` |
| **Signature** | `undefined FUN_004935a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4935a0\n0x4935b1"]
    BB1["Block 1\n0x4935b1\n0x4935b1"]
    BB2["Block 2\n0x4935b3\n0x4935b6"]
    BB3["Block 3\n0x4935b8\n0x4935c2"]
    BB4["Block 4\n0x4935c4\n0x493631"]
    BB5["Block 5\n0x49363f\n0x49363f"]
    BB6["Block 6\n0x493638\n0x49363d"]
    BB7["Block 7\n0x493644\n0x49364d"]
    BB8["Block 8\n0x493651\n0x49369f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB8
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4935a0 | 0x4935b1 | 0 | 1 |
| 1 | 0x4935b1 | 0x4935b1 | 2 | 2 |
| 2 | 0x4935b3 | 0x4935b6 | 1 | 2 |
| 3 | 0x4935b8 | 0x4935c2 | 1 | 1 |
| 4 | 0x4935c4 | 0x493631 | 2 | 3 |
| 5 | 0x49363f | 0x49363f | 1 | 1 |
| 6 | 0x493638 | 0x49363d | 1 | 1 |
| 7 | 0x493644 | 0x49364d | 2 | 1 |
| 8 | 0x493651 | 0x49369f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `param_1` | param | 5 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x483720, 8) |
| call_arg | callee: (ram, 0x722c40, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004935a0["FUN_004935a0"]
    FUN_00483720_callee["FUN_00483720"]
    FUN_004935a0 -->|"call"| FUN_00483720_callee
    FUN_00722c40_callee["FUN_00722c40"]
    FUN_004935a0 -->|"call"| FUN_00722c40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00483720` | `—` | `0x483720` | `0x4935cf` | No | No |  |
| `FUN_00722c40` | `—` | `0x722c40` | `0x493681` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x497ed7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa44070` | — | FUN_004935a0 | — | READ | Yes | Yes |
