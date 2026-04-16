# Function: `FUN_00605165`

| Property | Value |
| -------- | ----- |
| **Address** | `0x605165` |
| **Signature** | `undefined FUN_00605165(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x605165\n0x605167"]
    BB1["Block 1\n0x60516d\n0x60517c"]
    BB2["Block 2\n0x60517e\n0x605185"]
    BB3["Block 3\n0x60518b\n0x605195"]
    BB4["Block 4\n0x60519b\n0x6051aa"]
    BB5["Block 5\n0x6051ac\n0x6051b0"]
    BB6["Block 6\n0x6051f0\n0x605201"]
    BB7["Block 7\n0x605207\n0x60521b"]
    BB8["Block 8\n0x605221\n0x605232"]
    BB9["Block 9\n0x60523c\n0x60523c"]
    BB10["Block 10\n0x605234\n0x60523a"]
    BB11["Block 11\n0x605242\n0x605257"]
    BB12["Block 12\n0x6051b2\n0x6051c2"]
    BB13["Block 13\n0x6051c8\n0x6051db"]
    BB14["Block 14\n0x6051e1\n0x6051ee"]
    BB15["Block 15\n0x605259\n0x6052bd"]
    BB16["Block 16\n0x6052c2\n0x6052e0"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x605165 | 0x605167 | 0 | 2 |
| 1 | 0x60516d | 0x60517c | 1 | 2 |
| 2 | 0x60517e | 0x605185 | 1 | 2 |
| 3 | 0x60518b | 0x605195 | 2 | 2 |
| 4 | 0x60519b | 0x6051aa | 1 | 2 |
| 5 | 0x6051ac | 0x6051b0 | 1 | 2 |
| 6 | 0x6051f0 | 0x605201 | 2 | 2 |
| 7 | 0x605207 | 0x60521b | 1 | 2 |
| 8 | 0x605221 | 0x605232 | 1 | 2 |
| 9 | 0x60523c | 0x60523c | 1 | 1 |
| 10 | 0x605234 | 0x60523a | 1 | 1 |
| 11 | 0x605242 | 0x605257 | 2 | 2 |
| 12 | 0x6051b2 | 0x6051c2 | 1 | 2 |
| 13 | 0x6051c8 | 0x6051db | 1 | 2 |
| 14 | 0x6051e1 | 0x6051ee | 1 | 1 |
| 15 | 0x605259 | 0x6052bd | 2 | 1 |
| 16 | 0x6052c2 | 0x6052e0 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `fVar2` | local | 3 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `in_stack_00000028` | local | 1 |
| `in_stack_00000120` | local | 8 |
| `in_stack_00000128` | local | 9 |
| `puVar4` | local | 2 |
| `uVar5` | local | 2 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a7950, 8) |
| call_arg | callee: (ram, 0x4da030, 8) |
| call_arg | callee: (ram, 0x5e05b0, 8) |
| call_arg | callee: (ram, 0x4aba50, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x5dea00, 8) |
| global_write | addr: (stack, 0x28, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00605165["FUN_00605165"]
    FUN_00401ce1_caller["FUN_00401ce1"]
    FUN_00401ce1_caller --> FUN_00605165
    FUN_005a7950_callee["FUN_005a7950"]
    FUN_00605165 -->|"call"| FUN_005a7950_callee
    FUN_004da030_callee["FUN_004da030"]
    FUN_00605165 -->|"call"| FUN_004da030_callee
    FUN_005e05b0_callee["FUN_005e05b0"]
    FUN_00605165 -->|"call"| FUN_005e05b0_callee
    FUN_004aba50_callee["FUN_004aba50"]
    FUN_00605165 -->|"call"| FUN_004aba50_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00605165 -->|"call"| FUN_004ab420_callee
    FUN_005dea00_callee["FUN_005dea00"]
    FUN_00605165 -->|"call"| FUN_005dea00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401ce1` | `—` | `0x401ce1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a7950` | `—` | `0x5a7950` | `0x60518e` | No | No |  |
| `FUN_004da030` | `—` | `0x4da030` | `0x6051a3` | No | No |  |
| `FUN_005e05b0` | `—` | `0x5e05b0` | `0x605285` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x60529f` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6052a6` | No | No |  |
| `FUN_005dea00` | `—` | `0x5dea00` | `0x6052bd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401ce7` | FUN_00401ce1 | — | UNCONDITIONAL_CALL | Yes | Yes |
