# Function: `__aulldvrm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1163010` |
| **Signature** | `undefined __aulldvrm(void)` |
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
 __aulldvrm

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x1163010\n0x1163017"]
    BB1["Block 1\n0x116304f\n0x1163059"]
    BB2["Block 2\n0x116305b\n0x116306d"]
    BB3["Block 3\n0x116306f\n0x1163073"]
    BB4["Block 4\n0x1163075\n0x1163075"]
    BB5["Block 5\n0x1163077\n0x116307b"]
    BB6["Block 6\n0x116307d\n0x1163082"]
    BB7["Block 7\n0x1163086\n0x1163086"]
    BB8["Block 8\n0x1163019\n0x116303f"]
    BB9["Block 9\n0x1163088\n0x11630a2"]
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
| 0 | 0x1163010 | 0x1163017 | 0 | 2 |
| 1 | 0x116304f | 0x1163059 | 2 | 2 |
| 2 | 0x116305b | 0x116306d | 1 | 2 |
| 3 | 0x116306f | 0x1163073 | 1 | 2 |
| 4 | 0x1163075 | 0x1163075 | 1 | 2 |
| 5 | 0x1163077 | 0x116307b | 1 | 2 |
| 6 | 0x116307d | 0x1163082 | 3 | 1 |
| 7 | 0x1163086 | 0x1163086 | 3 | 1 |
| 8 | 0x1163019 | 0x116303f | 1 | 1 |
| 9 | 0x1163088 | 0x11630a2 | 2 | 0 |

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
| parameter | param_3 | uint |
| parameter | param_1 | uint |
| parameter | param_4 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    __aulldvrm["__aulldvrm"]
    __woutput_caller["__woutput"]
    __woutput_caller --> __aulldvrm
    __output_caller["__output"]
    __output_caller --> __aulldvrm
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__woutput` | `—` | `0x12ab790` |
| `__output` | `—` | `0x115de75` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115e4c9` | __output | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12abe15` | __woutput | — | UNCONDITIONAL_CALL | Yes | Yes |
