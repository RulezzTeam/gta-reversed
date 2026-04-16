# Function: `FUN_00707930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707930` |
| **Signature** | `undefined FUN_00707930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x707930\n0x70793e"]
    BB1["Block 1\n0x707ace\n0x707b19"]
    BB2["Block 2\n0x707a7f\n0x707acd"]
    BB3["Block 3\n0x707a31\n0x707a7e"]
    BB4["Block 4\n0x7079e2\n0x707a30"]
    BB5["Block 5\n0x707993\n0x7079e1"]
    BB6["Block 6\n0x707945\n0x707992"]
    BB7["Block 7\n0x707b1c\n0x707b1c"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707930 | 0x70793e | 0 | 7 |
| 1 | 0x707ace | 0x707b19 | 1 | 1 |
| 2 | 0x707a7f | 0x707acd | 1 | 0 |
| 3 | 0x707a31 | 0x707a7e | 1 | 0 |
| 4 | 0x7079e2 | 0x707a30 | 1 | 0 |
| 5 | 0x707993 | 0x7079e1 | 1 | 0 |
| 6 | 0x707945 | 0x707992 | 1 | 0 |
| 7 | 0x707b1c | 0x707b1c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_9 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined1 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x707390, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x707390, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x707390, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x707390, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x707390, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x707390, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00707930["FUN_00707930"]
    FUN_00707390_callee["FUN_00707390"]
    FUN_00707930 -->|"call"| FUN_00707390_callee
    FUN_00707390_callee["FUN_00707390"]
    FUN_00707930 -->|"call"| FUN_00707390_callee
    FUN_00707390_callee["FUN_00707390"]
    FUN_00707930 -->|"call"| FUN_00707390_callee
    FUN_00707390_callee["FUN_00707390"]
    FUN_00707930 -->|"call"| FUN_00707390_callee
    FUN_00707390_callee["FUN_00707390"]
    FUN_00707930 -->|"call"| FUN_00707390_callee
    FUN_00707390_callee["FUN_00707390"]
    FUN_00707930 -->|"call"| FUN_00707390_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00707390` | `—` | `0x707390` | `0x70798a` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x7079d9` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x707a28` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x707a76` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x707ac5` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x707b14` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47ca97` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
