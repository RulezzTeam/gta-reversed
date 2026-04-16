# Function: `FUN_0078018b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78018b` |
| **Signature** | `undefined FUN_0078018b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x78018b\n0x780195"]
    BB1["Block 1\n0x7801c6\n0x7801e2"]
    BB2["Block 2\n0x7801e4\n0x7801ee"]
    BB3["Block 3\n0x7801f0\n0x7801fb"]
    BB4["Block 4\n0x7801fd\n0x780208"]
    BB5["Block 5\n0x78020b\n0x78020b"]
    BB6["Block 6\n0x78020b\n0x78020b"]
    BB7["Block 7\n0x78020d\n0x780217"]
    BB8["Block 8\n0x78021c\n0x780227"]
    BB9["Block 9\n0x780229\n0x780245"]
    BB10["Block 10\n0x780263\n0x78026b"]
    BB11["Block 11\n0x78026d\n0x780273"]
    BB12["Block 12\n0x78025f\n0x780288"]
    BB13["Block 13\n0x780247\n0x780258"]
    BB14["Block 14\n0x78025a\n0x78025a"]
    BB15["Block 15\n0x780197\n0x7801a5"]
    BB16["Block 16\n0x7801ae\n0x7801b7"]
    BB17["Block 17\n0x7801b9\n0x7801be"]
    BB18["Block 18\n0x7801a7\n0x7801a9"]
    BB19["Block 19\n0x7801c0\n0x7801c1"]
    BB20["Block 20\n0x78025f\n0x780260"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB8
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78018b | 0x780195 | 0 | 2 |
| 1 | 0x7801c6 | 0x7801e2 | 1 | 2 |
| 2 | 0x7801e4 | 0x7801ee | 1 | 2 |
| 3 | 0x7801f0 | 0x7801fb | 1 | 2 |
| 4 | 0x7801fd | 0x780208 | 1 | 1 |
| 5 | 0x78020b | 0x78020b | 2 | 2 |
| 6 | 0x78020b | 0x78020b | 1 | 1 |
| 7 | 0x78020d | 0x780217 | 1 | 2 |
| 8 | 0x78021c | 0x780227 | 2 | 2 |
| 9 | 0x780229 | 0x780245 | 1 | 2 |
| 10 | 0x780263 | 0x78026b | 1 | 2 |
| 11 | 0x78026d | 0x780273 | 1 | 2 |
| 12 | 0x78025f | 0x780288 | 1 | 0 |
| 13 | 0x780247 | 0x780258 | 1 | 2 |
| 14 | 0x78025a | 0x78025a | 8 | 1 |
| 15 | 0x780197 | 0x7801a5 | 1 | 2 |
| 16 | 0x7801ae | 0x7801b7 | 1 | 2 |
| 17 | 0x7801b9 | 0x7801be | 1 | 2 |
| 18 | 0x7801a7 | 0x7801a9 | 3 | 1 |
| 19 | 0x7801c0 | 0x7801c1 | 1 | 1 |
| 20 | 0x78025f | 0x780260 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 5 |
| `iVar1` | local | 8 |
| `iVar2` | local | 5 |
| `iVar3` | local | 1 |
| `param_1` | param | 6 |
| `param_2` | param | 6 |
| `param_3` | param | 6 |
| `piStack_8` | local | 5 |
| `puStack_c` | local | 2 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |
| `sStack_1c` | local | 3 |
| `sStack_1e` | local | 8 |
| `uStack_24` | local | 2 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x77f21d, 8) |
| call_arg | callee: (ram, 0x77f23d, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x77f17e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x77f381, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0078018b["FUN_0078018b"]
    FUN_0077f21d_callee["FUN_0077f21d"]
    FUN_0078018b -->|"call"| FUN_0077f21d_callee
    FUN_0077f23d_callee["FUN_0077f23d"]
    FUN_0078018b -->|"call"| FUN_0077f23d_callee
    FUN_0077f17e_callee["FUN_0077f17e"]
    FUN_0078018b -->|"call"| FUN_0077f17e_callee
    FUN_0077f381_callee["FUN_0077f381"]
    FUN_0078018b -->|"call"| FUN_0077f381_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0077f21d` | `—` | `0x77f21d` | `0x78019e` | No | No |  |
| `FUN_0077f23d` | `—` | `0x77f23d` | `0x7801db` | No | No |  |
| `FUN_0077f17e` | `—` | `0x77f17e` | `0x780236` | No | No |  |
| `FUN_0077f381` | `—` | `0x77f381` | `0x780283` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ad74` | — | — | DATA | No | Yes |
