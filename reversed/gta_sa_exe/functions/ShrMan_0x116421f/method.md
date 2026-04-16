# Function: `__ShrMan`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116421f` |
| **Signature** | `undefined __ShrMan(void)` |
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
 __ShrMan

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x116421f\n0x116424a"]
    BB1["Block 1\n0x116424d\n0x1164270"]
    BB2["Block 2\n0x1164272\n0x116427a"]
    BB3["Block 3\n0x116427d\n0x1164280"]
    BB4["Block 4\n0x1164289\n0x1164289"]
    BB5["Block 5\n0x1164282\n0x1164287"]
    BB6["Block 6\n0x116428d\n0x1164293"]
    BB7["Block 7\n0x1164295\n0x1164299"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116421f | 0x116424a | 0 | 1 |
| 1 | 0x116424d | 0x1164270 | 2 | 2 |
| 2 | 0x1164272 | 0x116427a | 1 | 1 |
| 3 | 0x116427d | 0x1164280 | 2 | 2 |
| 4 | 0x1164289 | 0x1164289 | 1 | 1 |
| 5 | 0x1164282 | 0x1164287 | 1 | 1 |
| 6 | 0x116428d | 0x1164293 | 2 | 2 |
| 7 | 0x1164295 | 0x1164299 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar4` | local | 3 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __ShrMan["__ShrMan"]
    __ld12cvt_caller["__ld12cvt"]
    __ld12cvt_caller --> __ShrMan
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__ld12cvt` | `—` | `0x116429a` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1164350` | __ld12cvt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116436a` | __ld12cvt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116438d` | __ld12cvt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11643ab` | __ld12cvt | — | UNCONDITIONAL_CALL | Yes | Yes |
