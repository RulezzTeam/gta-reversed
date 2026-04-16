# Function: `FUN_01095b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1095b40` |
| **Signature** | `undefined FUN_01095b40(void)` |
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
    BB0["Block 0\n0x1095b40\n0x1095b73"]
    BB1["Block 1\n0x1095b7c\n0x1095b83"]
    BB2["Block 2\n0x1095b8c\n0x1095bd6"]
    BB3["Block 3\n0x1095bdf\n0x1095bdf"]
    BB4["Block 4\n0x1095bd8\n0x1095bdd"]
    BB5["Block 5\n0x1095b85\n0x1095b8a"]
    BB6["Block 6\n0x1095b75\n0x1095b7a"]
    BB7["Block 7\n0x1095be1\n0x1095be4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1095b40 | 0x1095b73 | 0 | 2 |
| 1 | 0x1095b7c | 0x1095b83 | 1 | 2 |
| 2 | 0x1095b8c | 0x1095bd6 | 1 | 2 |
| 3 | 0x1095bdf | 0x1095bdf | 1 | 1 |
| 4 | 0x1095bd8 | 0x1095bdd | 1 | 1 |
| 5 | 0x1095b85 | 0x1095b8a | 1 | 1 |
| 6 | 0x1095b75 | 0x1095b7a | 1 | 1 |
| 7 | 0x1095be1 | 0x1095be4 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 2 |
| `iStack_8` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_1c` | local | 2 |
| `uStack_20` | local | 2 |
| `uStack_c` | local | 3 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1095290, 8) |
| call_arg | callee: (ram, 0x1557652, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01095b40["FUN_01095b40"]
    FUN_01095290_callee["FUN_01095290"]
    FUN_01095b40 -->|"call"| FUN_01095290_callee
    None_callee[""]
    FUN_01095b40 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01095290` | `—` | `0x1095290` | `0x1095b67` | No | No |  |
| `(ram, 0x1557652, 4)` | `—` | `(ram, 0x1557652, 4)` | `0x1095bc6` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153fbc0` | — | — | DATA | No | Yes |
