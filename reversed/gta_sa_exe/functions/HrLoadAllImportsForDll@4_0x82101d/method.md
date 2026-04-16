# Function: `___HrLoadAllImportsForDll@4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82101d` |
| **Signature** | `undefined ___HrLoadAllImportsForDll@4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___HrLoadAllImportsForDll@4

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x82101d\n0x82104c"]
    BB1["Block 1\n0x821089\n0x82108e"]
    BB2["Block 2\n0x82104e\n0x821057"]
    BB3["Block 3\n0x82105a\n0x82105f"]
    BB4["Block 4\n0x821061\n0x821068"]
    BB5["Block 5\n0x82106b\n0x821070"]
    BB6["Block 6\n0x821072\n0x821076"]
    BB7["Block 7\n0x821078\n0x821080"]
    BB8["Block 8\n0x821082\n0x821082"]
    BB9["Block 9\n0x821082\n0x821082"]
    BB10["Block 10\n0x821084\n0x821084"]
    BB11["Block 11\n0x821086\n0x821086"]
    BB12["Block 12\n0x821090\n0x821095"]
    BB13["Block 13\n0x821097\n0x8210a2"]
    BB14["Block 14\n0x8210a2\n0x8210a2"]
    BB15["Block 15\n0x8210a4\n0x8210aa"]
    BB16["Block 16\n0x8210ac\n0x8210af"]
    BB17["Block 17\n0x8210bb\n0x8210bd"]
    BB18["Block 18\n0x8210b1\n0x8210b8"]
    BB19["Block 19\n0x8210bf\n0x8210bf"]
    BB20["Block 20\n0x8210c3\n0x8210ca"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB1
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82101d | 0x82104c | 0 | 1 |
| 1 | 0x821089 | 0x82108e | 2 | 2 |
| 2 | 0x82104e | 0x821057 | 1 | 1 |
| 3 | 0x82105a | 0x82105f | 2 | 2 |
| 4 | 0x821061 | 0x821068 | 1 | 1 |
| 5 | 0x82106b | 0x821070 | 2 | 2 |
| 6 | 0x821072 | 0x821076 | 1 | 2 |
| 7 | 0x821078 | 0x821080 | 1 | 1 |
| 8 | 0x821082 | 0x821082 | 2 | 2 |
| 9 | 0x821082 | 0x821082 | 1 | 2 |
| 10 | 0x821084 | 0x821084 | 2 | 2 |
| 11 | 0x821086 | 0x821086 | 2 | 1 |
| 12 | 0x821090 | 0x821095 | 2 | 2 |
| 13 | 0x821097 | 0x8210a2 | 1 | 1 |
| 14 | 0x8210a2 | 0x8210a2 | 2 | 2 |
| 15 | 0x8210a4 | 0x8210aa | 1 | 1 |
| 16 | 0x8210ac | 0x8210af | 1 | 1 |
| 17 | 0x8210bb | 0x8210bd | 2 | 2 |
| 18 | 0x8210b1 | 0x8210b8 | 1 | 1 |
| 19 | 0x8210bf | 0x8210bf | 1 | 1 |
| 20 | 0x8210c3 | 0x8210ca | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar9` | local | 4 |
| `cVar1` | local | 2 |
| `iVar2` | local | 4 |
| `iVar5` | local | 6 |
| `pIVar6` | local | 3 |
| `param_1` | param | 1 |
| `pcVar4` | local | 9 |
| `pcVar8` | local | 3 |
| `piVar3` | local | 4 |
| `piVar7` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x820dbd, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___HrLoadAllImportsForDll_4["___HrLoadAllImportsForDll@4"]
    FUN_00820dbd_callee["FUN_00820dbd"]
    ___HrLoadAllImportsForDll_4 -->|"call"| FUN_00820dbd_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00820dbd` | `—` | `0x820dbd` | `0x8210b3` | No | No |  |
