# Function: `FUN_00773d4f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x773d4f` |
| **Signature** | `undefined FUN_00773d4f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x773d4f\n0x773d84"]
    BB1["Block 1\n0x773d8b\n0x773d8b"]
    BB2["Block 2\n0x773d8d\n0x773dab"]
    BB3["Block 3\n0x773d92\n0x773d9a"]
    BB4["Block 4\n0x773d9c\n0x773d9c"]
    BB5["Block 5\n0x773d8d\n0x773dab"]
    BB6["Block 6\n0x773d9e\n0x773da1"]
    BB7["Block 7\n0x773da3\n0x773dab"]
    BB8["Block 8\n0x773d86\n0x773dab"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x773d4f | 0x773d84 | 0 | 2 |
| 1 | 0x773d8b | 0x773d8b | 1 | 2 |
| 2 | 0x773d8d | 0x773dab | 1 | 0 |
| 3 | 0x773d92 | 0x773d9a | 1 | 2 |
| 4 | 0x773d9c | 0x773d9c | 1 | 2 |
| 5 | 0x773d8d | 0x773dab | 1 | 0 |
| 6 | 0x773d9e | 0x773da1 | 1 | 2 |
| 7 | 0x773da3 | 0x773dab | 1 | 0 |
| 8 | 0x773d86 | 0x773dab | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | uint |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7850ce, 8) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00773d4f["FUN_00773d4f"]
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_00773d4f -->|"call"| FUN_007850ce_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_00773d4f -->|"call"| FUN_007850ce_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x773d64` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x773d77` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77c247` | FUN_0077be0f | — | DATA | No | Yes |
