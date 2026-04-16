# Function: `FUN_00485b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x485b10` |
| **Signature** | `undefined FUN_00485b10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x485b10\n0x485b2c"]
    BB1["Block 1\n0x485bbe\n0x485bc1"]
    BB2["Block 2\n0x485bb7\n0x485bbb"]
    BB3["Block 3\n0x485bb0\n0x485bb4"]
    BB4["Block 4\n0x485ba9\n0x485bad"]
    BB5["Block 5\n0x485ba2\n0x485ba6"]
    BB6["Block 6\n0x485b9b\n0x485b9f"]
    BB7["Block 7\n0x485b94\n0x485b98"]
    BB8["Block 8\n0x485b8d\n0x485b91"]
    BB9["Block 9\n0x485b86\n0x485b8a"]
    BB10["Block 10\n0x485b7f\n0x485b83"]
    BB11["Block 11\n0x485b78\n0x485b7c"]
    BB12["Block 12\n0x485b71\n0x485b75"]
    BB13["Block 13\n0x485b6a\n0x485b6e"]
    BB14["Block 14\n0x485b63\n0x485b67"]
    BB15["Block 15\n0x485b5c\n0x485b60"]
    BB16["Block 16\n0x485b55\n0x485b59"]
    BB17["Block 17\n0x485b4e\n0x485b52"]
    BB18["Block 18\n0x485b47\n0x485b4b"]
    BB19["Block 19\n0x485b40\n0x485b44"]
    BB20["Block 20\n0x485b39\n0x485b3d"]
    BB21["Block 21\n0x485b33\n0x485b36"]
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x485b10 | 0x485b2c | 0 | 21 |
| 1 | 0x485bbe | 0x485bc1 | 1 | 0 |
| 2 | 0x485bb7 | 0x485bbb | 1 | 0 |
| 3 | 0x485bb0 | 0x485bb4 | 1 | 0 |
| 4 | 0x485ba9 | 0x485bad | 1 | 0 |
| 5 | 0x485ba2 | 0x485ba6 | 1 | 0 |
| 6 | 0x485b9b | 0x485b9f | 1 | 0 |
| 7 | 0x485b94 | 0x485b98 | 1 | 0 |
| 8 | 0x485b8d | 0x485b91 | 1 | 0 |
| 9 | 0x485b86 | 0x485b8a | 1 | 0 |
| 10 | 0x485b7f | 0x485b83 | 1 | 0 |
| 11 | 0x485b78 | 0x485b7c | 1 | 0 |
| 12 | 0x485b71 | 0x485b75 | 1 | 0 |
| 13 | 0x485b6a | 0x485b6e | 1 | 0 |
| 14 | 0x485b63 | 0x485b67 | 1 | 0 |
| 15 | 0x485b5c | 0x485b60 | 1 | 0 |
| 16 | 0x485b55 | 0x485b59 | 1 | 0 |
| 17 | 0x485b4e | 0x485b52 | 1 | 0 |
| 18 | 0x485b47 | 0x485b4b | 1 | 0 |
| 19 | 0x485b40 | 0x485b44 | 1 | 0 |
| 20 | 0x485b39 | 0x485b3d | 1 | 0 |
| 21 | 0x485b33 | 0x485b36 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 |
| parameter | param_2 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00485b10["FUN_00485b10"]
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00485b10 -->|"call"| FUN_0053fb70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x485b16` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4696d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469733` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
