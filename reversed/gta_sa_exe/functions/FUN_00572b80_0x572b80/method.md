# Function: `FUN_00572b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572b80` |
| **Signature** | `undefined FUN_00572b80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x572b80\n0x572b8b"]
    BB1["Block 1\n0x572bee\n0x572bfa"]
    BB2["Block 2\n0x572c04\n0x572c14"]
    BB3["Block 3\n0x572c16\n0x572c1b"]
    BB4["Block 4\n0x572c1d\n0x572c2d"]
    BB5["Block 5\n0x572be7\n0x572bed"]
    BB6["Block 6\n0x572c2f\n0x572c33"]
    BB7["Block 7\n0x572b8d\n0x572b90"]
    BB8["Block 8\n0x572b98\n0x572b98"]
    BB9["Block 9\n0x572c35\n0x572c3b"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572b80 | 0x572b8b | 0 | 2 |
| 1 | 0x572bee | 0x572bfa | 1 | 2 |
| 2 | 0x572c04 | 0x572c14 | 2 | 2 |
| 3 | 0x572c16 | 0x572c1b | 1 | 2 |
| 4 | 0x572c1d | 0x572c2d | 1 | 2 |
| 5 | 0x572be7 | 0x572bed | 1 | 0 |
| 6 | 0x572c2f | 0x572c33 | 3 | 2 |
| 7 | 0x572b8d | 0x572b90 | 1 | 2 |
| 8 | 0x572b98 | 0x572b98 | 1 | 0 |
| 9 | 0x572c35 | 0x572c3b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_1 | undefined4 |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401e8a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x572270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00572b80["FUN_00572b80"]
    FUN_00401e8a_callee["FUN_00401e8a"]
    FUN_00572b80 -->|"call"| FUN_00401e8a_callee
    FUN_00572270_callee["FUN_00572270"]
    FUN_00572b80 -->|"call"| FUN_00572270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401e8a` | `—` | `0x401e8a` | `0x572b98` | No | No |  |
| `FUN_00572270` | `—` | `0x572270` | `0x572c23` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47c3d2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48044e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ebd0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
