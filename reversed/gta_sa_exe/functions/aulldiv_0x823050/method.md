# Function: `__aulldiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823050` |
| **Signature** | `undefined __aulldiv(void)` |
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
 __aulldiv

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x823050\n0x823058"]
    BB1["Block 1\n0x823080\n0x82308a"]
    BB2["Block 2\n0x82308c\n0x82309e"]
    BB3["Block 3\n0x8230a0\n0x8230a4"]
    BB4["Block 4\n0x8230a6\n0x8230a6"]
    BB5["Block 5\n0x8230a8\n0x8230ac"]
    BB6["Block 6\n0x8230ae\n0x8230ae"]
    BB7["Block 7\n0x8230af\n0x8230b1"]
    BB8["Block 8\n0x82305a\n0x823070"]
    BB9["Block 9\n0x8230b3\n0x8230b5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823050 | 0x823058 | 0 | 2 |
| 1 | 0x823080 | 0x82308a | 2 | 2 |
| 2 | 0x82308c | 0x82309e | 1 | 2 |
| 3 | 0x8230a0 | 0x8230a4 | 1 | 2 |
| 4 | 0x8230a6 | 0x8230a6 | 1 | 2 |
| 5 | 0x8230a8 | 0x8230ac | 1 | 2 |
| 6 | 0x8230ae | 0x8230ae | 3 | 1 |
| 7 | 0x8230af | 0x8230b1 | 3 | 1 |
| 8 | 0x82305a | 0x823070 | 1 | 1 |
| 9 | 0x8230b3 | 0x8230b5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 5 |
| `lVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 8 |
| `uVar5` | local | 1 |
| `uVar6` | local | 3 |
| `uVar7` | local | 1 |
| `uVar8` | local | 4 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint |
| parameter | param_4 | uint |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    __aulldiv["__aulldiv"]
    FID_conflict___time32_caller["FID_conflict:__time32"]
    FID_conflict___time32_caller --> __aulldiv
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:__time32` | `—` | `0x824106` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82412f` | FID_conflict:__time32 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502e6a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
