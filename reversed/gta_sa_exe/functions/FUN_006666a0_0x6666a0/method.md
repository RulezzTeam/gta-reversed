# Function: `FUN_006666a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6666a0` |
| **Signature** | `undefined FUN_006666a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6666a0\n0x6666b7"]
    BB1["Block 1\n0x6666c4\n0x6666d2"]
    BB2["Block 2\n0x6666d9\n0x6666d9"]
    BB3["Block 3\n0x6666d4\n0x6666d7"]
    BB4["Block 4\n0x6666dc\n0x666734"]
    BB5["Block 5\n0x666736\n0x666738"]
    BB6["Block 6\n0x66673a\n0x66673b"]
    BB7["Block 7\n0x666740\n0x666764"]
    BB8["Block 8\n0x666769\n0x666778"]
    BB9["Block 9\n0x6666b9\n0x6666c1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6666a0 | 0x6666b7 | 0 | 2 |
| 1 | 0x6666c4 | 0x6666d2 | 1 | 2 |
| 2 | 0x6666d9 | 0x6666d9 | 1 | 1 |
| 3 | 0x6666d4 | 0x6666d7 | 1 | 1 |
| 4 | 0x6666dc | 0x666734 | 2 | 2 |
| 5 | 0x666736 | 0x666738 | 1 | 2 |
| 6 | 0x66673a | 0x66673b | 1 | 1 |
| 7 | 0x666740 | 0x666764 | 2 | 1 |
| 8 | 0x666769 | 0x666778 | 2 | 0 |
| 9 | 0x6666b9 | 0x6666c1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 2 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar3` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x661bb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x666360, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006666a0["FUN_006666a0"]
    FUN_00661bb0_callee["FUN_00661bb0"]
    FUN_006666a0 -->|"call"| FUN_00661bb0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006666a0 -->|"call"| FUN_0056e210_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006666a0 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006666a0 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006666a0 -->|"call"| FUN_00571b70_callee
    FUN_00666360_callee["FUN_00666360"]
    FUN_006666a0 -->|"call"| FUN_00666360_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00661bb0` | `—` | `0x661bb0` | `0x6666ad` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6666fe` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x666718` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x66673b` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x666764` | No | No |  |
| `FUN_00666360` | `—` | `0x666360` | `0x666771` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fbac` | — | — | DATA | No | Yes |
